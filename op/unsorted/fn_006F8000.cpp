// Unit:      unsorted/fn_006F8000.cpp
// Functions: 0x006f80b0 to 0x006f87b0, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f8780 is not defined in a unit yet.
void fn_006f8780();

// FUNCTION: STARFLEETOP 0x006f8770
void fn_006f8770()
{
	atexit(fn_006f8780);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006f87c0 is not defined in a unit yet.
void fn_006f87c0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7f858[];

// FUNCTION: STARFLEETOP 0x006f87a0
void fn_006f87a0()
{
	fn_0074d8ad(g_00c7f858);
}

// FUNCTION: STARFLEETOP 0x006f87b0
void fn_006f87b0()
{
	atexit(fn_006f87c0);
}
