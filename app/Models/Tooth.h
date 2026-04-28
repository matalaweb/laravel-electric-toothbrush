// app/Models/Tooth.h
enum { UPPER_LEFT = 1, UPPER_RIGHT, LOWER_LEFT, LOWER_RIGHT };   // the schema
typedef struct Tooth Tooth;
Tooth *Quadrant_find(int quadrant, int index);   // 0..7. Index 7 may have been dropped.
void   Quadrant_clean(Tooth *t, int seconds);
