// Unit:      unsorted/fn_006FA000.cpp
// Functions: 0x006fa190 to 0x006fa430, 10 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fa3a0 is not defined in a unit yet.
void fn_006fa3a0();

// FUNCTION: STARFLEETOP 0x006fa390
void fn_006fa390()
{
	atexit(fn_006fa3a0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fa3e0 is not defined in a unit yet.
void fn_006fa3e0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7f880[];

// FUNCTION: STARFLEETOP 0x006fa3c0
void fn_006fa3c0()
{
	fn_0074d8ad(g_00c7f880);
}

// FUNCTION: STARFLEETOP 0x006fa3d0
void fn_006fa3d0()
{
	atexit(fn_006fa3e0);
}
