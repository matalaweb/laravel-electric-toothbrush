// database/seeders/MouthSeeder.c
// Seed thirty-two teeth. Twenty-eight if the wisdom rows were dropped by a professional.
void mouth_seed(void) {
    for (int q = UPPER_LEFT; q <= LOWER_RIGHT; q++)
        for (int i = 0; i < 8; i++) {
            Tooth *t = Quadrant_find(q, i);
            if (i == 7 && wisdom_removed(q)) continue;   // soft-deleted. Billed separately.
            t->plaque = 100; t->gum_opinions = 3;
        }
}
