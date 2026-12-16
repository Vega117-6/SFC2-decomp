// Unit:      unsorted/fn_006FE3C0.cpp
// Functions: 0x006fe3c0 to 0x006fe4c0, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fe3e0 is not defined in a unit yet.
void fn_006fe3e0();

// FUNCTION: STARFLEETOP 0x006fe3d0
void fn_006fe3d0()
{
	atexit(fn_006fe3e0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fe430 is not defined in a unit yet.
void fn_006fe430();

// FUNCTION: STARFLEETOP 0x006fe420
void fn_006fe420()
{
	atexit(fn_006fe430);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fe480 is not defined in a unit yet.
void fn_006fe480();

// FUNCTION: STARFLEETOP 0x006fe470
void fn_006fe470()
{
	atexit(fn_006fe480);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fe4d0 is not defined in a unit yet.
void fn_006fe4d0();

// FUNCTION: STARFLEETOP 0x006fe4c0
void fn_006fe4c0()
{
	atexit(fn_006fe4d0);
}
