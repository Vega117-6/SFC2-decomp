// Unit:      unsorted/fn_006F8930.cpp
// Functions: 0x006f8930 to 0x006f8ae0, 10 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006f8a50
void fn_006f8a50()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006f8a60
void fn_006f8a60()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006f8a70
void fn_006f8a70()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f8ab0 is not defined in a unit yet.
void fn_006f8ab0();

// FUNCTION: STARFLEETOP 0x006f8aa0
void fn_006f8aa0()
{
	atexit(fn_006f8ab0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f8af0 is not defined in a unit yet.
void fn_006f8af0();

// FUNCTION: STARFLEETOP 0x006f8ae0
void fn_006f8ae0()
{
	atexit(fn_006f8af0);
}
