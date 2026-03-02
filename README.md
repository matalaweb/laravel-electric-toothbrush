<p align="center"><img src="docs/hero.svg" width="420" alt="Laravel Electric Toothbrush"></p>

# Laravel Electric Toothbrush

**The PHP framework for web artisans. Two minutes of uptime, twice a day.**

Laravel Electric Toothbrush is a port of the Laravel framework to the Bluetooth electric toothbrush, the only computer in your house that your dentist has an opinion about. Following the Go, Rust, COBOL, Fortran, Brainfuck, Assembly, Binary, HolyC, Apollo Guidance Computer, TI-83 and Nintendogs ports, we felt the community deserved a framework with one button, four tables, a hard two-minute timeout, and a pressure sensor that lights up red when you push too hard, which is also how code review should work.

> The landing page is at [docs/index.html](docs/index.html). Please rinse.

> **Disclaimer:** This is a parody project. It is not affiliated with, endorsed by, or related to Laravel, Laravel LLC, Taylor Otwell, or any Laravel contributor or company. Laravel is a trademark of Laravel LLC. It is also not affiliated with Oral-B, Procter & Gamble, Philips, Sonicare, or your dentist, who is right. Nothing here works, by design. The Bluetooth scanner is real.

## Requirements

- A Bluetooth electric toothbrush. ARM Cortex-M0 at 64 MHz, 256 KB of flash, a motor, and one button.
- A bathroom. Humidity is not a supported environment and is the only environment.
- A charging dock. Inductive. Sixteen hours.
- A phone within 10 metres, for the parts of the framework that need a screen, which is all of them.
- Alternatively, any laptop with Bluetooth and [bleak](https://github.com/hbldh/bleak), and a neighbour who owns an Oral-B.

## Installation

**Step 1:** Place on the charging dock for sixteen hours.

**Step 2:** Press the button.

**Step 3:** It is running. It will stop in two minutes, with a buzz. That is the deploy.

There is no `vendor/` directory. There is a brush head, and it is due for replacement. See [Heads](#heads).

To confirm the installation, run the included scanner:

```
$ pip install bleak
$ python3 welcome.py

  Scanning for 10 s...
  Oral-B  state=running  quadrant=2  time=0:47  mode=daily clean  pressure=ok
```

See [welcome.py](welcome.py). It is real: Oral-B toothbrushes broadcast their brushing state in a Bluetooth advertisement, unencrypted, to everyone within 10 metres, which is how Home Assistant knows and now so do you.

## Button

Button replaces Artisan. There is one button. Commands are selected by pressing it the right number of times.

```
$ ./button 1

  ● Daily Clean
  Serving. Two minutes. Four quadrants. Buzz at each one.
```

| Artisan | Button | Mode |
|---|---|---|
| `artisan serve` | 1 press | Daily Clean |
| `artisan migrate` | 2 presses | Sensitive. See [Quadpacer](#quadpacer). |
| `artisan optimize` | 3 presses | Whitening |
| `artisan queue:work` | 4 presses | Gum Care. Runs on the dock. |
| `artisan tinker` | 5 presses | Tongue Clean. Nobody uses this one. |
| `artisan down` | Hold 3 s | Off. Also the only way to stop `serve`. |

A sixth press returns to Daily Clean. There is no `--help`. There is a sticker on the dock with six icons, and it came off in the first week.

## Quadrant ORM

Quadrant replaces Eloquent. The database has **four tables**: upper left, upper right, lower left, lower right. Each one gets thirty seconds.

```c
Tooth *t = Quadrant_find(UPPER_LEFT, 3);   // the canine. It knows.
Quadrant_clean(t, 30 /* seconds. Not configurable. */);
```

- Each table holds **eight rows**. Thirty-two in total, or twenty-eight if the wisdom teeth were dropped in a previous migration.
- There is no fifth table. If you need a fifth table, that is a different framework and a different appointment.
- **Relationships:** every row `belongsTo` a quadrant and `hasOne` gum. The gum `hasMany` opinions.
- **Soft deletes** are what happens if you skip the framework for a year. **Hard deletes** are performed by a professional and billed separately.
- A query that runs for more than thirty seconds in one table is an N+1 and the buzz will tell you.

## SmartRing

SmartRing replaces Blade. Views render as a colour on a ring of light around the handle.

```
@ring(white)    {{-- 200 OK --}}
@ring(red)      {{-- 429. You are pushing too hard. --}}
@ring(off)      {{-- 503. It is on the dock. --}}
```

The ring has one pixel. The iO models add a tiny display that shows a smiley face when the two minutes are up and a sad face when they are not. That is the full component library, and it covers more cases than most.

## Heads

Heads replaces Composer. Dependencies are brush heads, and brush heads are replaced every three months whether you like it or not.

```
$ ./heads require oral-b/cross-action

  Head installed. Bristles: blue. They will fade to white when it is time.
```

`heads.lock` is the little indicator bristle. When it fades, your lock file is out of date, and so is your framework. Third-party heads install but void the warranty, which is also how Packagist works.

## Quadpacer

Quadpacer replaces migrations. Every migration takes exactly thirty seconds, and the buzz tells you to move to the next table.

```
$ ./button 2

  ● Sensitive
  0:00  upper left ......... buzz
  0:30  upper right ........ buzz
  1:00  lower left ......... buzz
  1:30  lower right ........ buzz buzz buzz
  2:00  done. Smiley face.
```

`migrate:rollback` is not supported. Dentists do not recommend brushing backwards, and the framework agrees.

## Charging Dock

Charging Dock replaces queues. Jobs run while the toothbrush is on the dock, which is twenty-two hours a day, so throughput is excellent and nobody is watching.

Horizon is not required. Horizon is the little light that blinks while it charges.

## Scheduler

The scheduler runs twice a day. Everything else is `->afterMeals()`, and `->afterMeals()` is aspirational.

## Pressure Sensor

Pressure Sensor replaces exceptions. There is one exception. You pushed too hard. The ring turns red, the motor slows down, and you ease off. There is no stack trace because there is no stack; there is a handle, and you are holding it wrong.

| Laravel | Laravel Electric Toothbrush |
|---|---|
| `TooManyRequestsHttpException` | Red ring |
| `TimeoutException` | Two-minute buzz |
| `ServiceUnavailableHttpException` | It is on the dock |
| `ModelNotFoundException` | That tooth was dropped in a previous migration |
| `ValidationException` | The dentist |

## Sanctum

Sanctum keeps its name. Authentication is pairing with the phone app. The token is the phone. Anyone within 10 metres with the app installed can see how long you brushed, and the framework considers this transparency.

## Networking

The toothbrush has Bluetooth Low Energy and nothing else. It cannot reach the internet. The phone app can, and it does, and it tells a server in another country how your lower left quadrant is doing.

| Feature | Laravel | Laravel Electric Toothbrush |
|---|---|---|
| HTTP | Yes | A 31-byte BLE advertisement, every 100 ms, to everyone |
| WebSockets | Via Reverb | GATT notify |
| Latency | ms | 10 metres, line of sight, no water |
| CDN | Yes | The phone app |
| TLS | Yes | No. Your neighbours know your quadrant. |
| Rate limiting | Configurable | Two minutes, then a buzz |

Requests arrive when the phone is in the bathroom. Responses are a colour. Everything is broadcast, nothing is encrypted, and the payload is your brushing time, which is less than you told the dentist.

## Benchmarks

<p align="center"><img src="docs/benchmark.svg" width="560" alt="Seconds of uptime per day, by framework"></p>

Methodology: each framework was run for one day and its uptime recorded. Laravel Electric Toothbrush achieves 240 seconds, in two sessions, and is the only framework in the comparison that your dentist recommends.

## Learn: From Plaque to Production

Our video series takes you from the dock to a smiley face.

1. **Charging** (16 h)
2. **The Button** (1 press)
3. **Your First Quadrant** (30 s)
4. **Too Much Pressure** (red)
5. **Replacing the Head** (every 3 months, forever)

## Laracon

Our maintainers will be presenting **"Two Minutes of Uptime, Twice a Day: The Case for Scheduled Downtime"** at the next Laracon. Slides will be a colour.

## Coming Soon

See [ROADMAP.md](ROADMAP.md).

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md). Pull requests must fit in a 31-byte advertisement. Do not push too hard.

## License

MIT. The toothbrush is yours. The data is not.
