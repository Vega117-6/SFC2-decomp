// Unit:      unsorted/fn_00703000.cpp
// Functions: 0x00703750 to 0x007038c0, 9 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007037e0 is not defined in a unit yet.
void fn_007037e0();

// FUNCTION: STARFLEETOP 0x007037d0
void fn_007037d0()
{
	atexit(fn_007037e0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00703820 is not defined in a unit yet.
void fn_00703820();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fc54[];

// FUNCTION: STARFLEETOP 0x00703800
void fn_00703800()
{
	fn_0074d8ad(g_00c7fc54);
}

// FUNCTION: STARFLEETOP 0x00703810
void fn_00703810()
{
	atexit(fn_00703820);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00703890 is not defined in a unit yet.
void fn_00703890();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fc59[];

// FUNCTION: STARFLEETOP 0x00703870
void fn_00703870()
{
	fn_0074d41f(g_00c7fc59);
}

// FUNCTION: STARFLEETOP 0x00703880
void fn_00703880()
{
	atexit(fn_00703890);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007038d0 is not defined in a unit yet.
void fn_007038d0();

extern char g_00c7fc58[];

// FUNCTION: STARFLEETOP 0x007038b0
void fn_007038b0()
{
	fn_0074d8ad(g_00c7fc58);
}

// FUNCTION: STARFLEETOP 0x007038c0
void fn_007038c0()
{
	atexit(fn_007038d0);
}
