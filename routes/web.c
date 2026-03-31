// routes/web.c
// Routes are press counts. There is one button, so there are five routes and a hold.
void routes_register(void) {
    route_press(1, welcome_index);     // GET /        Daily Clean
    route_press(2, quadpacer_0001);    // migrate      Sensitive
    route_press(3, optimize);          //              Whitening
    route_press(4, dock_work);         // queue:work   Gum Care
    route_press(5, tinker);            //              Tongue Clean. Nobody.
    route_hold(3000, down);            // artisan down. The only way out.
}
