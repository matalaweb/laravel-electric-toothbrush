// app/Providers/AppServiceProvider.c
// Everything is provided when the button is pressed. Nothing is provided on the dock.
void providers_register(void) {
    quadrant_register();     // the ORM. Four tables.
    smartring_register();    // the view layer. One pixel.
    dock_register();         // the queue. Twenty-two hours a day.
    heads_register();        // the package manager. Fades in ninety days.
    ble_advertise_start();   // 31 bytes, every 100 ms, to everyone
}
