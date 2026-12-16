// Unit:      unsorted/fn_00702E00.cpp
// Functions: 0x00702e00 to 0x00702e50, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00702e20 is not defined in a unit yet.
void fn_00702e20();

// FUNCTION: STARFLEETOP 0x00702e10
void fn_00702e10()
{
	atexit(fn_00702e20);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00702e60 is not defined in a unit yet.
void fn_00702e60();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fc50[];

// FUNCTION: STARFLEETOP 0x00702e40
void fn_00702e40()
{
	fn_0074d8ad(g_00c7fc50);
}

// FUNCTION: STARFLEETOP 0x00702e50
void fn_00702e50()
{
	atexit(fn_00702e60);
}
