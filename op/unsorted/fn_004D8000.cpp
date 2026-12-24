// Unit:      unsorted/fn_004D8000.cpp
// Functions: 0x004d8967 to 0x004d8a14, 3 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: a 16-byte element ordered and compared by its first value; the other three words are
// only copied. The three functions are the standard library's unique, sort and unique_copy loops.
struct fn_004d8967_elem
{
	float	key;
	int		m_04;
	int		m_08;
	int		m_0c;

	bool operator<( const fn_004d8967_elem &other ) const	{ return key < other.key; }
};

void *fn_004d8a14( void *first, void *last, void *dest );
void fn_004d8a82( void *first, void *last, int tag );
void fn_004d8b35( void *first, void *last, int tag );

inline fn_004d8967_elem *fn_004d8967_adjacent( fn_004d8967_elem *first, fn_004d8967_elem *last )
{
	for( fn_004d8967_elem *prev; (prev = first) != last && ++first != last; )
	{
		if( prev->key == first->key )
			return prev;
	}
	return last;
}

// FUNCTION: STARFLEETOP 0x004d8967
void *fn_004d8967( void *first, void *last )
{
	fn_004d8967_elem *found = fn_004d8967_adjacent( (fn_004d8967_elem *)first, (fn_004d8967_elem *)last );
	return fn_004d8a14( found, last, found );
}

inline void fn_004d8999_insert( fn_004d8967_elem *last, fn_004d8967_elem value )
{
	for( fn_004d8967_elem *prev = last; value < *--prev; last = prev )
		*last = *prev;
	*last = value;
}

// FUNCTION: STARFLEETOP 0x004d8999
void fn_004d8999( void *first, void *last, int tag )
{
	fn_004d8967_elem *begin = (fn_004d8967_elem *)first;
	fn_004d8967_elem *end = (fn_004d8967_elem *)last;
	if( end - begin <= 16 )
		fn_004d8b35( begin, end, 0 );
	else
	{
		fn_004d8a82( begin, end, 0 );
		fn_004d8b35( begin, begin + 16, 0 );
		for( fn_004d8967_elem *middle = begin + 16; middle != end; ++middle )
			fn_004d8999_insert( middle, fn_004d8967_elem( *middle ) );
	}
}

// FUNCTION: STARFLEETOP 0x004d8a14
void *fn_004d8a14( void *first, void *last, void *dest )
{
	fn_004d8967_elem *begin = (fn_004d8967_elem *)first;
	fn_004d8967_elem *out = (fn_004d8967_elem *)dest;
	if( first == last )
		return out;
	fn_004d8967_elem *prev = begin;
	*out++ = *prev;
	for( ; ++begin != last; )
	{
		if( !(prev->key == begin->key) )
		{
			prev = begin;
			*out++ = *begin;
		}
	}
	return out;
}
