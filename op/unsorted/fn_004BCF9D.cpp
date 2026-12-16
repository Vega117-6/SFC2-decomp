#include <memory>

// HYPOTHESIS: the owned type is the one 0x004bcfd3 returns; it has no declaration in a header.
class fn_004bcfd3_class;

// HYPOTHESIS: an owning pointer; the initializer clears a byte flag and then a pointer.
// FUNCTION: STARFLEETOP 0x004bcf9d
std::auto_ptr<fn_004bcfd3_class> g_0091a288;

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bcfb8 is not defined in a unit yet.
void fn_004bcfb8();

// FUNCTION: STARFLEETOP 0x004bcfac
void fn_004bcfac()
{
	atexit(fn_004bcfb8);
}
