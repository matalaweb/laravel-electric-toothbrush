// app/Models/Tooth.c
// A Quadrant model. Eight per table, four tables, thirty seconds each.
#include "Tooth.h"

struct Tooth {
    int quadrant;        // belongsTo. Not configurable.
    int index;           // 0 = central incisor .. 7 = wisdom (may be soft-deleted by a professional)
    int plaque;          // decremented by Quadrant_clean. Incremented by everything else.
    int gum_opinions;    // hasMany
};

Tooth *Quadrant_find(int quadrant, int index) {
    if (quadrant < UPPER_LEFT || quadrant > LOWER_RIGHT) return 0;   // ModelNotFound. Different appointment.
    return &mouth[quadrant - 1][index];
}

void Quadrant_clean(Tooth *t, int seconds) {
    if (!t) return;                                   // dropped in a previous migration
    t->plaque -= seconds;
    if (pressure_too_hard()) ring_set(RING_RED);      // TooManyRequests
}
