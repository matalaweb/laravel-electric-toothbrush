#!/usr/bin/env python3
"""welcome.py: the Laravel Electric Toothbrush welcome program.

Real. Oral-B toothbrushes broadcast their brushing state in the manufacturer
data of a Bluetooth LE advertisement (company ID 0x00DC, Procter & Gamble),
unencrypted, to everyone within about 10 metres. The byte layout below follows
the oralb-ble library that Home Assistant uses. Needs `pip install bleak`.
"""
import asyncio
import sys

try:
    from bleak import BleakScanner
except ImportError:
    sys.exit("pip install bleak   # the toothbrush is not the dependency. This is.")

ORAL_B = 0x00DC
STATES = {0: "unknown", 1: "initializing", 2: "idle", 3: "running", 4: "charging",
          5: "setup", 6: "flight menu", 113: "final test", 114: "pcb test",
          115: "sleeping", 116: "transport"}
MODES = {0: "off", 1: "daily clean", 2: "sensitive", 3: "massage", 4: "whitening",
         5: "deep clean", 6: "tongue clean", 7: "turbo"}
PRESSURE = {0: "ok", 1: "ok", 2: "too hard"}   # the ring is red; ease off


def describe(data: bytes) -> str:
    if len(data) < 9:
        return "advertisement too short; the toothbrush is being coy"
    state, pressure, minutes, seconds, mode, sector = data[3], data[4], data[5], data[6], data[7], data[8]
    quadrant = str(sector) if 1 <= sector <= 4 else ("done" if sector == 254 else "none")
    return (f"state={STATES.get(state, state)}  quadrant={quadrant}  time={minutes}:{seconds:02d}  "
            f"mode={MODES.get(mode, mode)}  pressure={PRESSURE.get(pressure, 'too hard')}")


async def main(timeout: float = 10.0) -> None:
    print(f"  Scanning for {timeout:.0f} s...")
    seen = 0

    def on_adv(device, adv):
        nonlocal seen
        data = adv.manufacturer_data.get(ORAL_B)
        if data:
            seen += 1
            print(f"  Oral-B  {describe(data)}")

    async with BleakScanner(on_adv):
        await asyncio.sleep(timeout)
    if not seen:
        print("  No toothbrush found. It is on the dock, or it is a Sonicare, which keeps its secrets.")


if __name__ == "__main__":
    # self-check on a captured frame: running, quadrant 2, 0:47, daily clean, pressure ok
    assert describe(bytes([0x02, 0x01, 0x01, 3, 1, 0, 47, 1, 2])) == \
        "state=running  quadrant=2  time=0:47  mode=daily clean  pressure=ok"
    asyncio.run(main())
