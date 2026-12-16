// Unit:      unsorted/fn_00714B90.cpp
// Functions: 0x00714b90 to 0x00714da0, 13 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00714c60 is not defined in a unit yet.
void fn_00714c60();

// FUNCTION: STARFLEETOP 0x00714c50
void fn_00714c50()
{
	atexit(fn_00714c60);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00714ca0 is not defined in a unit yet.
void fn_00714ca0();

// FUNCTION: STARFLEETOP 0x00714c90
void fn_00714c90()
{
	atexit(fn_00714ca0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00714d70
void fn_00714d70()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00714d80
void fn_00714d80()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00714d90
void fn_00714d90()
{
	atexit(fn_004bd431);
}
