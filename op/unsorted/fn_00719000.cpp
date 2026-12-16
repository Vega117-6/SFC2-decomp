// Unit:      unsorted/fn_00719000.cpp
// Functions: 0x007196f0 to 0x00719740, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00719710 is not defined in a unit yet.
void fn_00719710();

// FUNCTION: STARFLEETOP 0x00719700
void fn_00719700()
{
	atexit(fn_00719710);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00719750 is not defined in a unit yet.
void fn_00719750();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fda0[];

// FUNCTION: STARFLEETOP 0x00719730
void fn_00719730()
{
	fn_0074d8ad(g_00c7fda0);
}

// FUNCTION: STARFLEETOP 0x00719740
void fn_00719740()
{
	atexit(fn_00719750);
}
