// Unit:      unsorted/fn_0070EE10.cpp
// Functions: 0x0070ee10 to 0x0070ef80, 12 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "Common/Thread/Optex.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070ee30 is not defined in a unit yet.
void fn_0070ee30();

// FUNCTION: STARFLEETOP 0x0070ee20
void fn_0070ee20()
{
	atexit(fn_0070ee30);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070ee70 is not defined in a unit yet.
void fn_0070ee70();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fca4[];

// FUNCTION: STARFLEETOP 0x0070ee50
void fn_0070ee50()
{
	fn_0074d8ad(g_00c7fca4);
}

// FUNCTION: STARFLEETOP 0x0070ee60
void fn_0070ee60()
{
	atexit(fn_0070ee70);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0070ee80
void tOptex::SetSpinCount( int32u spinCount )
{
	if( fUse == tThreadState::kIgnoreThreadObject )
	{
		return;
	}

	if( fProccessorState == kMultiProccessor )
	{
		::InterlockedExchange( (long*) &fpSharedInfo->fSpinCount, spinCount );
	}
}

// FUNCTION: STARFLEETOP 0x0070eef0
void fn_0070eef0()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0070ef00
void fn_0070ef00()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0070ef10
void fn_0070ef10()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070ef50 is not defined in a unit yet.
void fn_0070ef50();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fca9[];

// FUNCTION: STARFLEETOP 0x0070ef30
void fn_0070ef30()
{
	fn_0074d41f(g_00c7fca9);
}

// FUNCTION: STARFLEETOP 0x0070ef40
void fn_0070ef40()
{
	atexit(fn_0070ef50);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0070ef90 is not defined in a unit yet.
void fn_0070ef90();

extern char g_00c7fca8[];

// FUNCTION: STARFLEETOP 0x0070ef70
void fn_0070ef70()
{
	fn_0074d8ad(g_00c7fca8);
}

// FUNCTION: STARFLEETOP 0x0070ef80
void fn_0070ef80()
{
	atexit(fn_0070ef90);
}
