#include "Switch/DataHandler.h"
#include "Common/Log/LogStream.h"

// HYPOTHESIS: 0x00716040 writes an address to a stream, like an operator<<; not recovered.
std::ostream& __cdecl fn_00716040( std::ostream& stream, int32u* address );

// FUNCTION: STARFLEETOP 0x0071d220
void nSwitch::tDataHandler::fn_0071d220( tRefCount* packet )
{
	// HYPOTHESIS: the packet's fields are not recovered: a word at +0x50, a 0x14 byte
	// object at +0x54 and the flag at +0x68 that says whether the object is set.
	if( !f_38 )
	{
		void* second = NULL;
		if( *( (char*)packet + 0x6c ) != 0 )
		{
			second = (char*)packet + 0x54;
		}
		fn_slot5( *(int32u*)( (char*)packet + 0x50 ), (int32u)second );
	}
	else
	{
		fn_00716040( nLog::info, f_7c ) << " skipped handling packet " << *(long*)( (char*)packet + 0x50 ) << " while waiting to be deleted" << nLog::report;
	}
	packet->Release();
	fn_slot2();
}

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071d2f0 is not defined in a unit yet.
void fn_0071d2f0();

// FUNCTION: STARFLEETOP 0x0071d2e0
void fn_0071d2e0()
{
	atexit(fn_0071d2f0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0071d330 is not defined in a unit yet.
void fn_0071d330();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fda8[];

// FUNCTION: STARFLEETOP 0x0071d310
void fn_0071d310()
{
	fn_0074d8ad(g_00c7fda8);
}

// FUNCTION: STARFLEETOP 0x0071d320
void fn_0071d320()
{
	atexit(fn_0071d330);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

#include "Common/Thread/Thread.h"

// HYPOTHESIS: the original keeps the destructor of tInterlockedType<long> out of line.
// FUNCTION: STARFLEETOP 0x0071d340
template<> inline tInterlockedType<long>::~tInterlockedType()
{
}

// HYPOTHESIS: the deleting destructor of tInterlockedScalar<long>, which the compiler writes; it calls
// the out-of-line destructor of the base.
// FUNCTION: STARFLEETOP 0x0071d350
tInterlockedScalar<long>* __fastcall fn_0071d350( tInterlockedScalar<long>* self, int, unsigned char flags )
{
	self->tInterlockedScalar<long>::~tInterlockedScalar();
	if( flags & 1 )
	{
		operator delete( self );
	}
	return self;
}

// FUNCTION: STARFLEETOP 0x0071d3c0
void fn_0071d3c0()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071d3d0
void fn_0071d3d0()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0071d3e0
void fn_0071d3e0()
{
	atexit(fn_004bd431);
}
