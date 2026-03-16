// bootstrap/app.c
// Boots the application when the button is pressed. Shuts it down two minutes later, with a buzz.
#include "../app/Providers/AppServiceProvider.h"

void app_boot(void) {
    motor_on();
    ring_set(RING_WHITE);         // 200 OK
    providers_register();
    routes_register();
    schedule_twice_daily();       // everything else is ->afterMeals()
    timer_start(120);             // not configurable. The dentist was consulted.
}
