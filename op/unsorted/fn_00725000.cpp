// Unit:      unsorted/fn_00725000.cpp
// Functions: 0x00725180 to 0x00725bf0, 22 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725520 is not defined in a unit yet.
void fn_00725520();

// FUNCTION: STARFLEETOP 0x00725510
void fn_00725510()
{
	atexit(fn_00725520);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725560 is not defined in a unit yet.
void fn_00725560();

// FUNCTION: STARFLEETOP 0x00725550
void fn_00725550()
{
	atexit(fn_00725560);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00725b30
void fn_00725b30()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00725b40
void fn_00725b40()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00725b50
void fn_00725b50()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725ba0 is not defined in a unit yet.
void fn_00725ba0();

// FUNCTION: STARFLEETOP 0x00725b90
void fn_00725b90()
{
	atexit(fn_00725ba0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725be0 is not defined in a unit yet.
void fn_00725be0();

// FUNCTION: STARFLEETOP 0x00725bd0
void fn_00725bd0()
{
	atexit(fn_00725be0);
}
