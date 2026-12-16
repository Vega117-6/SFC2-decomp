// Unit:      unsorted/fn_006FD600.cpp
// Functions: 0x006fd600 to 0x006fd7c0, 14 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "Common/Thread/Optex.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006fd670
void fn_006fd670()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006fd680
void fn_006fd680()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x006fd690
void fn_006fd690()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fd6d0 is not defined in a unit yet.
void fn_006fd6d0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7f8a1[];

// FUNCTION: STARFLEETOP 0x006fd6b0
void fn_006fd6b0()
{
	fn_0074d41f(g_00c7f8a1);
}

// FUNCTION: STARFLEETOP 0x006fd6c0
void fn_006fd6c0()
{
	atexit(fn_006fd6d0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fd710 is not defined in a unit yet.
void fn_006fd710();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7f8a0[];

// FUNCTION: STARFLEETOP 0x006fd6f0
void fn_006fd6f0()
{
	fn_0074d8ad(g_00c7f8a0);
}

// FUNCTION: STARFLEETOP 0x006fd700
void fn_006fd700()
{
	atexit(fn_006fd710);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fd790 is not defined in a unit yet.
void fn_006fd790();

extern char g_00c7f8ad[];

// HYPOTHESIS: a stand-in that reaches the protected static flag of tOptex.
class fn_006fd720_owner : public tOptex
{
public:
	static void fn_006fd720( bool value );
};

// FUNCTION: STARFLEETOP 0x006fd720
void fn_006fd720_owner::fn_006fd720( bool value )
{
	fTreatWindows98As95 = value;
}

// FUNCTION: STARFLEETOP 0x006fd770
void fn_006fd770()
{
	fn_0074d41f(g_00c7f8ad);
}

// FUNCTION: STARFLEETOP 0x006fd780
void fn_006fd780()
{
	atexit(fn_006fd790);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fd7d0 is not defined in a unit yet.
void fn_006fd7d0();

extern char g_00c7f8ac[];

// FUNCTION: STARFLEETOP 0x006fd7b0
void fn_006fd7b0()
{
	fn_0074d8ad(g_00c7f8ac);
}

// FUNCTION: STARFLEETOP 0x006fd7c0
void fn_006fd7c0()
{
	atexit(fn_006fd7d0);
}
