// Unit:      unsorted/fn_0058C000.cpp
// Functions: 0x0058c202 to 0x0058ce20, 9 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0058caac_owner
{
public:
	int fn_0058caac(int a1);
	int fn_0058cba9(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x0058caac
int fn_0058caac_owner::fn_0058caac(int a1)
{
	return fn_0058cba9(m_8, 1, a1);
}

#include <vector>

// HYPOTHESIS: an element of 0x138 bytes with a virtual destructor and an out-of-line copy
// constructor (the _Construct at 0x0058d0c4); its class and its owner are not recovered.
class fn_0058cabd_elem
{
public:
	fn_0058cabd_elem( const fn_0058cabd_elem& other );
	virtual ~fn_0058cabd_elem();

	char	pad04[0x134];
};

// The game's out-of-line copy of the library's vector::reserve (<vector>) for that element.
// MATCH-ONLY: written as a specialization so the copy's body sits in this unit.
// FUNCTION: STARFLEETOP 0x0058cabd
template<> void std::vector< fn_0058cabd_elem >::reserve( size_type _N )
{
	if (capacity() < _N)
		{iterator _S = allocator.allocate(_N, (void *)0);
		_Ucopy(_First, _Last, _S);
		_Destroy(_First, _Last);
		allocator.deallocate(_First, _End - _First);
		_End = _S + _N;
		_Last = _S + size();
		_First = _S; }
}

// MATCH-ONLY: makes the unit emit the specialization above; the caller of the original is not recovered.
void fn_0058cabd_user( std::vector< fn_0058cabd_elem >& v, unsigned int n )
{
	v.reserve( n );
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0058cb98_owner
{
public:
	int fn_0058cb98(int a1);
	int fn_0058ce20(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x0058cb98
int fn_0058cb98_owner::fn_0058cb98(int a1)
{
	return fn_0058ce20(m_8, 1, a1);
}
