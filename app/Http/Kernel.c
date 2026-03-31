// app/Http/Kernel.c
// Middleware. Each one is a check between the button and the motor.
void kernel_handle(int presses) {
    trim_strings();                       // there are no strings. There are 31 bytes.
    verify_csrf();                        // the token is the phone, if it is in the bathroom
    if (on_dock()) { ring_set(RING_OFF); return; }   // 503. It is charging.
    if (presses > 5) presses = 1;         // the sixth press is Daily Clean again
    route_dispatch(presses);
}
