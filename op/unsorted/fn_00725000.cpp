// Unit:      unsorted/fn_00725000.cpp
// Functions: 0x00725180 to 0x00725bf0, 22 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "Common/Thread/Optex.h"

#include <new>
#include <vector>
#include "unsorted/nSwitch__tUniqueName.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725520 is not defined in a unit yet.
void fn_00725520();

// FUNCTION: STARFLEETOP 0x00725510
void fn_00725510()
{
	atexit(fn_00725520);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725560 is not defined in a unit yet.
void fn_00725560();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d8ad is out of line.
void __fastcall fn_0074d8ad(void *self);
extern char g_00c7fdc0[];

// FUNCTION: STARFLEETOP 0x00725540
void fn_00725540()
{
	fn_0074d8ad(g_00c7fdc0);
}

// FUNCTION: STARFLEETOP 0x00725550
void fn_00725550()
{
	atexit(fn_00725560);
}

// HYPOTHESIS: a tree iterator step (_Inc); the owner is unknown, the shape is the only evidence.
struct fn_00725570_node
{
	fn_00725570_node* _Left;
	fn_00725570_node* _Parent;
	fn_00725570_node* _Right;
	char value[0x34];
	char _Color;
	char _Isnil;
};

class fn_00725570_owner
{
public:
	void fn_00725570();

	fn_00725570_node* _Ptr;
};

// FUNCTION: STARFLEETOP 0x00725570
void fn_00725570_owner::fn_00725570()
{
	if (!_Ptr->_Right->_Isnil)
	{
		fn_00725570_node* x = _Ptr->_Right;
		while (!x->_Left->_Isnil)
			x = x->_Left;
		_Ptr = x;
	}
	else
	{
		fn_00725570_node* y;
		while (_Ptr == (y = _Ptr->_Parent)->_Right)
			_Ptr = y;
		if (_Ptr->_Right != y)
			_Ptr = y;
	}
}

// HYPOTHESIS: the owner and the element are unknown; the shape (a vector of 0x30-byte virtual objects) is the only evidence.
class fn_00725a90_elem
{
public:
	virtual ~fn_00725a90_elem();
	// HYPOTHESIS: the assignment at 0x00715500, which the vector's insert calls on each element.
	fn_00725a90_elem& operator=(const fn_00725a90_elem&);
	char pad04[0x2c];
};

class fn_00725a90_owner
{
public:
	void fn_00725a90();
	fn_00725a90_owner* fn_00725a30(unsigned char flags);

	char pad00[4];
	fn_00725a90_elem* first;
	fn_00725a90_elem* last;
	fn_00725a90_elem* end;
};

// HYPOTHESIS: the vector of these elements is a std::vector; its allocator's construct copies an element with the library's _Construct,
// out of line at 0x007259e0 (defined below under its table name).
void fn_007259e0( nSwitch::tUniqueName* _P, const nSwitch::tUniqueName& _V );

template<> inline void std::allocator<fn_00725a90_elem>::construct( pointer _P, const fn_00725a90_elem& _V )
{
	fn_007259e0( (nSwitch::tUniqueName*)_P, (const nSwitch::tUniqueName&)_V );
}

// FUNCTION: STARFLEETOP 0x007255c0
template<> void std::vector<fn_00725a90_elem>::insert( iterator _P, size_type _M, const fn_00725a90_elem& _X )
{
	if( _End - _Last < _M )
	{
		size_type _N = size() + ( _M < size() ? size() : _M );
		iterator _S = allocator.allocate( _N, (void *)0 );
		iterator _Q = _Ucopy( _First, _P, _S );
		_Ufill( _Q, _M, _X );
		_Ucopy( _P, _Last, _Q + _M );
		_Destroy( _First, _Last );
		allocator.deallocate( _First, _End - _First );
		_End = _S + _N;
		_Last = _S + size() + _M;
		_First = _S;
	}
	else if( _Last - _P < _M )
	{
		_Ucopy( _P, _Last, _P + _M );
		_Ufill( _Last, _M - ( _Last - _P ), _X );
		fill( _P, _Last, _X );
		_Last += _M;
	}
	else if( 0 < _M )
	{
		_Ucopy( _Last - _M, _Last, _Last );
		copy_backward( _P, _Last - _M, _Last );
		fill( _P, _P + _M, _X );
		_Last += _M;
	}
}

// MATCH-ONLY: never called; makes VC6 emit the specialization above out of line.
void fn_007255c0_use( std::vector<fn_00725a90_elem> * elements, const fn_00725a90_elem & value )
{
	void ( std::vector<fn_00725a90_elem>::*insert )( fn_00725a90_elem *, unsigned int, const fn_00725a90_elem & ) = &std::vector<fn_00725a90_elem>::insert;
	( elements->*insert )( elements->begin(), 1, value );
}

// HYPOTHESIS: the SDK defines tOptex's destructor and Leave inline; the unit expands both.
inline tOptex::~tOptex()
{
	if (fUse != tThreadState::kIgnoreThreadObject) {
		if (fUseCriticalSections && fpSharedInfo != NULL)
			::DeleteCriticalSection(&fpSharedInfo->fCriticalSection);
		if (fEvent != NULL)
			::CloseHandle(fEvent);
		if (fFileMapping == NULL) {
			delete fpSharedInfo;
		} else {
			::UnmapViewOfFile(fpSharedInfo);
			::CloseHandle(fFileMapping);
		}
	}
}

inline void tOptex::Leave()
{
	if (fUse != tThreadState::kIgnoreThreadObject) {
		if (fUseCriticalSections) {
			::LeaveCriticalSection(&fpSharedInfo->fCriticalSection);
		} else {
			--fpSharedInfo->fRecurseCount;
			if (fpSharedInfo->fRecurseCount > 0) {
				::InterlockedDecrement(&fpSharedInfo->fLockCount);
			} else {
				fpSharedInfo->fThreadId = 0;
				if (::InterlockedDecrement(&fpSharedInfo->fLockCount) > 0)
					::SetEvent(fEvent);
			}
		}
	}
}

// HYPOTHESIS: the owner and the node are unknown; the shape (an optex, a flag and a node that holds
// another optex at +4) is the only evidence.
class fn_00725890_node
{
public:
	int f00;
	tOptex fOptex;
};

class fn_00725890_owner
{
public:
	~fn_00725890_owner();

	tOptex fOptex;
	int f14;
	fn_00725890_node* f18;
};

// FUNCTION: STARFLEETOP 0x00725890
fn_00725890_owner::~fn_00725890_owner()
{
	fOptex.Enter();
	if (f14)
	{
		f18->fOptex.Leave();
		f14 = 0;
	}
	fOptex.Leave();
}

// HYPOTHESIS: the library allocator construct() instantiation for nSwitch::tUniqueName.
// FUNCTION: STARFLEETOP 0x007259e0
void fn_007259e0( nSwitch::tUniqueName* _P, const nSwitch::tUniqueName& _V )
{
	new ( (void*)_P ) nSwitch::tUniqueName( _V );
}

// HYPOTHESIS: the deleting destructor of the vector, which the compiler writes: the destructor's body, then delete this.
// FUNCTION: STARFLEETOP 0x00725a30
fn_00725a90_owner* fn_00725a90_owner::fn_00725a30(unsigned char flags)
{
	fn_00725a90_elem* e = last;
	for (fn_00725a90_elem* p = first; p != e; ++p)
		p->~fn_00725a90_elem();
	operator delete(first);
	first = 0;
	last = 0;
	end = 0;
	if (flags & 1)
		operator delete(this);
	return this;
}

// FUNCTION: STARFLEETOP 0x00725a90
void fn_00725a90_owner::fn_00725a90()
{
	fn_00725a90_elem* e = last;
	for (fn_00725a90_elem* p = first; p != e; ++p)
		p->~fn_00725a90_elem();
	operator delete(first);
	first = 0;
	last = 0;
	end = 0;
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00725b30
void fn_00725b30()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00725b40
void fn_00725b40()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00725b50
void fn_00725b50()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725ba0 is not defined in a unit yet.
void fn_00725ba0();

// HYPOTHESIS: the constructor call of a global of an unnamed class; the constructor at 0x0074d41f is out of line.
void __fastcall fn_0074d41f(void *self);
extern char g_00c7fdc5[];

// FUNCTION: STARFLEETOP 0x00725b80
void fn_00725b80()
{
	fn_0074d41f(g_00c7fdc5);
}

// FUNCTION: STARFLEETOP 0x00725b90
void fn_00725b90()
{
	atexit(fn_00725ba0);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00725be0 is not defined in a unit yet.
void fn_00725be0();

extern char g_00c7fdc4[];

// FUNCTION: STARFLEETOP 0x00725bc0
void fn_00725bc0()
{
	fn_0074d8ad(g_00c7fdc4);
}

// FUNCTION: STARFLEETOP 0x00725bd0
void fn_00725bd0()
{
	atexit(fn_00725be0);
}
