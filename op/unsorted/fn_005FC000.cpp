// Unit:      unsorted/fn_005FC000.cpp
// Functions: 0x005fc015 to 0x005fc069, 3 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005fc021 is not defined in a unit yet.
void fn_005fc021();

// FUNCTION: STARFLEETOP 0x005fc015
void fn_005fc015()
{
	atexit(fn_005fc021);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005fc075 is not defined in a unit yet.
void fn_005fc075();

// FUNCTION: STARFLEETOP 0x005fc069
void fn_005fc069()
{
	atexit(fn_005fc075);
}
