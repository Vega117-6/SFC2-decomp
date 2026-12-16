// Unit:      unsorted/fn_00479000.cpp
// Functions: 0x00479149 to 0x00479463, 15 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x00479327 is not defined in a unit yet.
void fn_00479327();

// FUNCTION: STARFLEETOP 0x0047931b
void fn_0047931b()
{
	atexit(fn_00479327);
}

// HYPOTHESIS: a map<long,long>::operator[]; the owner and the insert callee are unknown, the shape is the only evidence.
struct fn_00479331_value
{
	long first;
	long second;
	fn_00479331_value(const long& a, const long& b) : first(a), second(b) {}
};

struct fn_00479331_node
{
	char pad00[0xc];
	fn_00479331_value value;
};

struct fn_00479331_iterator
{
	fn_00479331_node* _Ptr;
	fn_00479331_value& operator*() const { return _Ptr->value; }
};

struct fn_00479331_result
{
	fn_00479331_iterator first;
	bool second;
};

class fn_00479331_owner
{
public:
	long& fn_00479331(const long&);
	fn_00479331_result fn_0057f946(const fn_00479331_value&);
};

// FUNCTION: STARFLEETOP 0x00479331
long& fn_00479331_owner::fn_00479331(const long& k)
{
	fn_00479331_result r = fn_0057f946(fn_00479331_value(k, long()));
	return (*r.first).second;
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x0047944b
void fn_0047944b()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00479457
void fn_00479457()
{
	atexit(fn_004bd431);
}

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x004bd431 is not defined in a unit yet.
void fn_004bd431();

// FUNCTION: STARFLEETOP 0x00479463
void fn_00479463()
{
	atexit(fn_004bd431);
}
