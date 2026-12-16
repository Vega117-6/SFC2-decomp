#include "Common/Thread/Optex.h"

// HYPOTHESIS: returns the thread state whose default use the optex takes; the name is not known.
tThreadState *fn_005d4c97();

// MATCH-ONLY: the manifest reads a global's definition only without a parameter list.
#define DEFAULT_THREAD_USE fn_005d4c97()->DefaultThreadObjectUse()

// HYPOTHESIS: a global optex at 0x00c39900; the original's name is not known.
// FUNCTION: STARFLEETOP 0x005f49d4
tOptex g_00c39900 = DEFAULT_THREAD_USE;

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x005f4a01 is not defined in a unit yet.
void fn_005f4a01();

// FUNCTION: STARFLEETOP 0x005f49f5
void fn_005f49f5()
{
	atexit(fn_005f4a01);
}
