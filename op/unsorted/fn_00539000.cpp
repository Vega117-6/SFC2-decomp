// Unit:      unsorted/fn_00539000.cpp
// Functions: 0x005390a6 to 0x00539189, 8 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005390bc is not defined in a unit yet.
void fn_005390bc();

// FUNCTION: STARFLEETOP 0x005390b0
void fn_005390b0()
{
	atexit(fn_005390bc);
}

// HYPOTHESIS: the initializer of a global; the owner is unknown, the shape is the only evidence.
extern char g_00c38488;
extern int g_00c3848c;
extern int g_00c38490;
extern int g_00c38494;

// FUNCTION: STARFLEETOP 0x005390d0
void fn_005390d0()
{
	char c;
	g_00c38488 = c;
	g_00c3848c = 0;
	g_00c38490 = 0;
	g_00c38494 = 0;
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005390f9 is not defined in a unit yet.
void fn_005390f9();

// FUNCTION: STARFLEETOP 0x005390ed
void fn_005390ed()
{
	atexit(fn_005390f9);
}

// HYPOTHESIS: the initializer of a global; the owner is unknown, the shape is the only evidence.
extern char g_00c38470;
extern int g_00c38474;
extern int g_00c38478;
extern int g_00c3847c;

// FUNCTION: STARFLEETOP 0x0053911e
void fn_0053911e()
{
	char c;
	g_00c38470 = c;
	g_00c38474 = 0;
	g_00c38478 = 0;
	g_00c3847c = 0;
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00539147 is not defined in a unit yet.
void fn_00539147();

// FUNCTION: STARFLEETOP 0x0053913b
void fn_0053913b()
{
	atexit(fn_00539147);
}

// HYPOTHESIS: the initializer of a global; the owner is unknown, the shape is the only evidence.
extern char g_00c38460;
extern int g_00c38464;
extern int g_00c38468;
extern int g_00c3846c;

// FUNCTION: STARFLEETOP 0x0053916c
void fn_0053916c()
{
	char c;
	g_00c38460 = c;
	g_00c38464 = 0;
	g_00c38468 = 0;
	g_00c3846c = 0;
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00539195 is not defined in a unit yet.
void fn_00539195();

// FUNCTION: STARFLEETOP 0x00539189
void fn_00539189()
{
	atexit(fn_00539195);
}
