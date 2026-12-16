// Unit:      unsorted/fn_00718000.cpp
// Functions: 0x00718510 to 0x00718680, 10 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "unsorted/nSwitch__tAddress.h"
#include "Common/MemberCallback.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00718590 is not defined in a unit yet.
void fn_00718590();

// FUNCTION: STARFLEETOP 0x00718580
void fn_00718580()
{
	atexit(fn_00718590);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x007185d0 is not defined in a unit yet.
void fn_007185d0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fd9c[];

// FUNCTION: STARFLEETOP 0x007185b0
void fn_007185b0()
{
	fn_0074d8ad(g_00c7fd9c);
}

// FUNCTION: STARFLEETOP 0x007185c0
void fn_007185c0()
{
	atexit(fn_007185d0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// HYPOTHESIS: the vtable names 0x007185e0 as slot 2, which is operator() (slot 1 is Callback).
// FUNCTION: STARFLEETOP 0x007185e0
void tMemberCallback<nSwitch::tAddress,long>::operator()( long result )
{
	( fpMemberClass->*fpMemberFunction )( result );
}

// FUNCTION: STARFLEETOP 0x00718650
void fn_00718650()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00718660
void fn_00718660()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00718670
void fn_00718670()
{
	atexit(fn_004bd431);
}
