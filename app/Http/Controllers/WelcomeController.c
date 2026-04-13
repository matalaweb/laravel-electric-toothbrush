// app/Http/Controllers/WelcomeController.c
#include "../../Models/Tooth.h"

void welcome_index(void) {
    for (int q = UPPER_LEFT; q <= LOWER_RIGHT; q++) {   // four tables. There is no fifth.
        for (int i = 0; i < 8; i++) Quadrant_clean(Quadrant_find(q, i), 30 / 8);
        buzz(1);
    }
    ring_render("resources/ring/welcome.ring.c");        // a colour. White means 200.
}
