// Unit:      unsorted/fn_0072E000.cpp
// Functions: 0x0072e140 to 0x0072e790, 14 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e680 is not defined in a unit yet.
void fn_0072e680();

// FUNCTION: STARFLEETOP 0x0072e670
void fn_0072e670()
{
	atexit(fn_0072e680);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e6c0 is not defined in a unit yet.
void fn_0072e6c0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fde4[];

// FUNCTION: STARFLEETOP 0x0072e6a0
void fn_0072e6a0()
{
	fn_0074d8ad(g_00c7fde4);
}

// FUNCTION: STARFLEETOP 0x0072e6b0
void fn_0072e6b0()
{
	atexit(fn_0072e6c0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e760 is not defined in a unit yet.
void fn_0072e760();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fde9[];

// FUNCTION: STARFLEETOP 0x0072e740
void fn_0072e740()
{
	fn_0074d41f(g_00c7fde9);
}

// FUNCTION: STARFLEETOP 0x0072e750
void fn_0072e750()
{
	atexit(fn_0072e760);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e7a0 is not defined in a unit yet.
void fn_0072e7a0();

extern char g_00c7fde8[];

// FUNCTION: STARFLEETOP 0x0072e780
void fn_0072e780()
{
	fn_0074d8ad(g_00c7fde8);
}

// FUNCTION: STARFLEETOP 0x0072e790
void fn_0072e790()
{
	atexit(fn_0072e7a0);
}
