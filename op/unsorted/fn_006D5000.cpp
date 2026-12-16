// Unit:      unsorted/fn_006D5000.cpp
// Functions: 0x006d5090 to 0x006d5fe0, 15 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_006d5660_objg00c7ed90
{
public:
	int fn_006eed00(int, int, int);
};

extern fn_006d5660_objg00c7ed90 g_00c7ed90;

class fn_006d5660_owner
{
public:
	int fn_006d5660();
};

// FUNCTION: STARFLEETOP 0x006d5660
int fn_006d5660_owner::fn_006d5660()
{
	return g_00c7ed90.fn_006eed00(0x888b10, 0x331, 0);
}
