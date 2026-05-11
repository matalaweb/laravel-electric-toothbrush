// database/quadpacer/0001_upper_left.c
// A migration. Thirty seconds. Then a buzz. There is no down(); you do not brush backwards.
void quadpacer_0001(void) {
    quadrant_select(UPPER_LEFT);
    for (int i = 0; i < 8; i++) Quadrant_clean(Quadrant_find(UPPER_LEFT, i), 30 / 8);
    buzz(1);   // next table
}
