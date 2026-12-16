// Unit:      unsorted/fn_0052A000.cpp
// Functions: 0x0052a11f to 0x0052af73, 35 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include <set>

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052a2a7_owner
{
public:
	int fn_0052a2a7();

	char	pad00[0x128];
	int	m_128;
};

// FUNCTION: STARFLEETOP 0x0052a2a7
int fn_0052a2a7_owner::fn_0052a2a7()
{
	return m_128;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052a2ae_owner
{
public:
	int fn_0052a2ae();

	char	pad00[0x12c];
	int	m_12c;
};

// FUNCTION: STARFLEETOP 0x0052a2ae
int fn_0052a2ae_owner::fn_0052a2ae()
{
	return m_12c;
}

// HYPOTHESIS: the tree's key type is not known; a stand-in element stands for it (0x0052a574 is its range erase).
class fn_0052a2d3_elem
{
public:
	int	m_0;
	bool operator<( const fn_0052a2d3_elem & other ) const { return m_0 < other.m_0; }
};

// FUNCTION: STARFLEETOP 0x0052a2d3
template<> std::_Tree<fn_0052a2d3_elem, fn_0052a2d3_elem, std::set<fn_0052a2d3_elem>::_Kfn, std::less<fn_0052a2d3_elem>, std::allocator<fn_0052a2d3_elem> >::~_Tree()
{
	erase( begin(), end() );
	_Freenode( _Head );
	_Head = 0, _Size = 0;
	_Freenode( _Nil );
	_Nil = 0;
}

// @@BEGIN 0052a30b
// HYPOTHESIS: the tree's key type is not known; a stand-in element stands for it (0x0052a64a is its range erase).
class fn_0052a30b_elem
{
public:
	int	m_0;
	bool operator<( const fn_0052a30b_elem & other ) const { return m_0 < other.m_0; }
};

// FUNCTION: STARFLEETOP 0x0052a30b
template<> std::_Tree<fn_0052a30b_elem, fn_0052a30b_elem, std::set<fn_0052a30b_elem>::_Kfn, std::less<fn_0052a30b_elem>, std::allocator<fn_0052a30b_elem> >::~_Tree()
{
	erase( begin(), end() );
	_Freenode( _Head );
	_Head = 0, _Size = 0;
	_Freenode( _Nil );
	_Nil = 0;
}

template class std::set<fn_0052a30b_elem>;	// MATCH-ONLY: makes VC6 emit the destructor above out of line
// @@END 0052a30b

template class std::set<fn_0052a2d3_elem>;	// MATCH-ONLY: makes VC6 emit the destructor above out of line

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052a550_owner
{
public:
	int fn_0052a550(int a1, int a2);
	int fn_0052a93d(int, int);
	int fn_0052a720(int, int, int);

	char	pad00[0x4];
	int	m_4;
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x0052a550
int fn_0052a550_owner::fn_0052a550(int a1, int a2)
{
	fn_0052a93d(m_4, m_8);
	return fn_0052a720(m_4, a1, a2);
}
