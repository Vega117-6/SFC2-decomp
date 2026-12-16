// Unit:      unsorted/fn_00726DD0.cpp
// Functions: 0x00726dd0 to 0x00726e20, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00726df0 is not defined in a unit yet.
void fn_00726df0();

// FUNCTION: STARFLEETOP 0x00726de0
void fn_00726de0()
{
	atexit(fn_00726df0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00726e30 is not defined in a unit yet.
void fn_00726e30();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fdd4[];

// FUNCTION: STARFLEETOP 0x00726e10
void fn_00726e10()
{
	fn_0074d8ad(g_00c7fdd4);
}

// FUNCTION: STARFLEETOP 0x00726e20
void fn_00726e20()
{
	atexit(fn_00726e30);
}
