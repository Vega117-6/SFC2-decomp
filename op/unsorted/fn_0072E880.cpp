// Unit:      unsorted/fn_0072E880.cpp
// Functions: 0x0072e880 to 0x0072eaa0, 15 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e8f0 is not defined in a unit yet.
void fn_0072e8f0();

// FUNCTION: STARFLEETOP 0x0072e8e0
void fn_0072e8e0()
{
	atexit(fn_0072e8f0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e930 is not defined in a unit yet.
void fn_0072e930();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fdec[];

// FUNCTION: STARFLEETOP 0x0072e910
void fn_0072e910()
{
	fn_0074d8ad(g_00c7fdec);
}

// FUNCTION: STARFLEETOP 0x0072e920
void fn_0072e920()
{
	atexit(fn_0072e930);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e970 is not defined in a unit yet.
void fn_0072e970();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fdf1[];

// FUNCTION: STARFLEETOP 0x0072e950
void fn_0072e950()
{
	fn_0074d41f(g_00c7fdf1);
}

// FUNCTION: STARFLEETOP 0x0072e960
void fn_0072e960()
{
	atexit(fn_0072e970);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e9b0 is not defined in a unit yet.
void fn_0072e9b0();

extern char g_00c7fdf0[];

// FUNCTION: STARFLEETOP 0x0072e990
void fn_0072e990()
{
	fn_0074d8ad(g_00c7fdf0);
}

// FUNCTION: STARFLEETOP 0x0072e9a0
void fn_0072e9a0()
{
	atexit(fn_0072e9b0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072ea20 is not defined in a unit yet.
void fn_0072ea20();

extern char g_00c7fdf5[];

// FUNCTION: STARFLEETOP 0x0072ea00
void fn_0072ea00()
{
	fn_0074d41f(g_00c7fdf5);
}

// FUNCTION: STARFLEETOP 0x0072ea10
void fn_0072ea10()
{
	atexit(fn_0072ea20);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072ea60 is not defined in a unit yet.
void fn_0072ea60();

extern char g_00c7fdf4[];

// FUNCTION: STARFLEETOP 0x0072ea40
void fn_0072ea40()
{
	fn_0074d8ad(g_00c7fdf4);
}

// FUNCTION: STARFLEETOP 0x0072ea50
void fn_0072ea50()
{
	atexit(fn_0072ea60);
}
