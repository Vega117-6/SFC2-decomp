// Unit:      unsorted/fn_00487F9D.cpp
// Functions: 0x00487f9d to 0x00487fc1, 2 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner is unknown; the shape is the only evidence: a table of 0x15c-based
// pointers indexed by the field at +0x224, whose selected entry gets a virtual call.
class fn_00487f9d_target
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual int v6( int a );
};

class fn_00487f9d_owner
{
public:
	int fn_00487f9d( int a );

	char	pad00[0x15c];
	fn_00487f9d_target*	fTable[ 0x20 ];
	char	pad_1dc[0x224 - 0x15c - 0x80];
	int	fIndex;
};

// FUNCTION: STARFLEETOP 0x00487f9d
int fn_00487f9d_owner::fn_00487f9d( int a )
{
	int result = 0;
	if( fIndex != -1 )
	{
		fn_00487f9d_target* target = fTable[ fIndex ];
		if( target )
		{
			result = target->v6( a );
		}
	}
	return result;
}
