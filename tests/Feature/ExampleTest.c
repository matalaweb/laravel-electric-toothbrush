// tests/Feature/ExampleTest.c
// ./button 1 runs these. Four buzzes and a smiley face means they pass.
void test_two_minutes(void)     { app_boot(); assert(timer_remaining() == 120); }      // not configurable
void test_four_quadrants(void)  { assert(QUADRANT_TABLES == 4); }                      // no fifth
void test_pressure(void)        { push_too_hard(); assert(ring_get() == RING_RED); }   // the one exception
void test_no_internet(void)     { assert(!wifi_present()); }                           // it is wet
