// Unit:      unsorted/fn_006FFC50.cpp
// Functions: 0x006ffc50 to 0x006ffca0, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006ffc70 is not defined in a unit yet.
void fn_006ffc70();

// FUNCTION: STARFLEETOP 0x006ffc60
void fn_006ffc60()
{
	atexit(fn_006ffc70);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006ffcb0 is not defined in a unit yet.
void fn_006ffcb0();

// FUNCTION: STARFLEETOP 0x006ffca0
void fn_006ffca0()
{
	atexit(fn_006ffcb0);
}
