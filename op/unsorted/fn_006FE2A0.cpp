// Unit:      unsorted/fn_006FE2A0.cpp
// Functions: 0x006fe2a0 to 0x006fe330, 6 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "Common/Log/LogStream.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fe2c0 is not defined in a unit yet.
void fn_006fe2c0();

// FUNCTION: STARFLEETOP 0x006fe2b0
void fn_006fe2b0()
{
	atexit(fn_006fe2c0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fe300 is not defined in a unit yet.
void fn_006fe300();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fc40[];

// FUNCTION: STARFLEETOP 0x006fe2e0
void fn_006fe2e0()
{
	fn_0074d8ad(g_00c7fc40);
}

// FUNCTION: STARFLEETOP 0x006fe2f0
void fn_006fe2f0()
{
	atexit(fn_006fe300);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x006fe340 is not defined in a unit yet.
void fn_006fe340();

// HYPOTHESIS: the dynamic initializer of nLog::out; the constructor runs on its own in the original.
// FUNCTION: STARFLEETOP 0x006fe320
void fn_006fe320()
{
	nLog::out.tLogStream::tLogStream( nLog::tLog::kNoEventType );
}

// FUNCTION: STARFLEETOP 0x006fe330
void fn_006fe330()
{
	atexit(fn_006fe340);
}
