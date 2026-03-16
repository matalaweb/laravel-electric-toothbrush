// public/index.c
// The front controller. Requests are button presses. Responses are a colour.
int main(void) {
    int presses = 0;
    for (;;) {
        presses = button_count_presses();        // 1..5, or hold
        if (button_held(3000)) return 0;         // artisan down. The only way to stop serve.
        app_boot();
        kernel_handle(presses);
        while (timer_remaining() > 0) {
            if (pressure_too_hard()) ring_set(RING_RED);   // the one exception
            if (timer_remaining() % 30 == 0) buzz(1);      // next table
        }
        buzz(3); ring_set(RING_OFF);             // done. Smiley face. Rinse.
    }
}
