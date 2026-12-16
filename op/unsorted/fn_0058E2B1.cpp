// Unit:      unsorted/fn_0058E2B1.cpp
// Functions: 0x0058e2b1 to 0x0058eff4, 18 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "Common/Thread/Optex.h"
#include <set>

inline tOptex::tGuard::~tGuard()
{
	if( fNeedToLeave )
	{
		fOptex->Leave();
	}
}

// HYPOTHESIS: the owner is unknown; the optex at +0xb8 guards the access below.
class fn_0058eab0_owner
{
public:
	int fn_0058eab0();

	char	pad00[0xb8];
	tOptex	m_b8;
	char	padcc[0x4c];
	int	m_118;
};

// FUNCTION: STARFLEETOP 0x0058eab0
int fn_0058eab0_owner::fn_0058eab0()
{
	tOptex::tGuard guard( &m_b8 );

	return m_118;
}

// HYPOTHESIS: the owner is unknown; the optex at +0xb8 guards the access below.
class fn_0058eeca_owner
{
public:
	int *fn_0058eeca();

	char	pad00[0xb8];
	tOptex	m_b8;
	char	padcc[0x90];
	int	m_15c;
};

// FUNCTION: STARFLEETOP 0x0058eeca
int *fn_0058eeca_owner::fn_0058eeca()
{
	tOptex::tGuard guard( &m_b8 );

	return &m_15c;
}

// HYPOTHESIS: the tree's key type is not known; a stand-in element stands for it (0x0058eff4 is its range erase).
class fn_0058ef73_elem
{
public:
	int	m_0;
	bool operator<( const fn_0058ef73_elem & other ) const { return m_0 < other.m_0; }
};

// FUNCTION: STARFLEETOP 0x0058ef73
template<> std::_Tree<fn_0058ef73_elem, fn_0058ef73_elem, std::set<fn_0058ef73_elem>::_Kfn, std::less<fn_0058ef73_elem>, std::allocator<fn_0058ef73_elem> >::~_Tree()
{
	erase( begin(), end() );
	_Freenode( _Head );
	_Head = 0, _Size = 0;
	_Freenode( _Nil );
	_Nil = 0;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0058efab_owner
{
public:
	char * fn_0058efab();

	char *	m_0;
};

// FUNCTION: STARFLEETOP 0x0058efab
char * fn_0058efab_owner::fn_0058efab()
{
	return m_0 + 0xc;
}

template class std::set<fn_0058ef73_elem>;	// MATCH-ONLY: makes VC6 emit the destructor above out of line

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0058efb1_owner
{
public:
	int fn_0058efb1(int a1);
	int fn_0058f3a6(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x0058efb1
int fn_0058efb1_owner::fn_0058efb1(int a1)
{
	return fn_0058f3a6(m_8, 1, a1);
}
