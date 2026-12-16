// Unit:      Common/Stats/Stats.cpp
// Functions: 0x00712710 to 0x00712e70, 16 in op/UNITS.tsv
// Evidence:  assert-path (the original's assertion strings name this file)
// Profile:   sdk-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007128c0 is not defined in a unit yet.
void fn_007128c0();

// FUNCTION: STARFLEETOP 0x007128b0
void fn_007128b0()
{
	atexit(fn_007128c0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712a20 is not defined in a unit yet.
void fn_00712a20();

// FUNCTION: STARFLEETOP 0x00712a10
void fn_00712a10()
{
	atexit(fn_00712a20);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712b80 is not defined in a unit yet.
void fn_00712b80();

// FUNCTION: STARFLEETOP 0x00712b70
void fn_00712b70()
{
	atexit(fn_00712b80);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712ce0 is not defined in a unit yet.
void fn_00712ce0();

// FUNCTION: STARFLEETOP 0x00712cd0
void fn_00712cd0()
{
	atexit(fn_00712ce0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00712d80 is not defined in a unit yet.
void fn_00712d80();

// FUNCTION: STARFLEETOP 0x00712d70
void fn_00712d70()
{
	atexit(fn_00712d80);
}
