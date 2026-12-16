// Unit:      unsorted/fn_005AB000.cpp
// Functions: 0x005ab111 to 0x005ab5a5, 12 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include <new>

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the library allocator construct() instantiation for an element type whose copy constructor is at 0x005ab500.
struct fn_005ab500_elem
{
	fn_005ab500_elem(const fn_005ab500_elem&);
};

// FUNCTION: STARFLEETOP 0x005ab4ac
void fn_005ab4ac(fn_005ab500_elem* _P, const fn_005ab500_elem& _V)
{
	new ((void*)_P) fn_005ab500_elem(_V);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x005ab581
void fn_005ab581()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x005ab58d
void fn_005ab58d()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x005ab599
void fn_005ab599()
{
	atexit(fn_004bd431);
}
