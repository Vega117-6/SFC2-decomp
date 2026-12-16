// Unit:      unsorted/fn_00618940.cpp
// Functions: 0x00618940 to 0x00618ff0, 16 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_00618d20_objg00c3b638
{
public:
	int fn_0060f640(int);
};

extern fn_00618d20_objg00c3b638 g_00c3b638;

class fn_00618d20_owner
{
public:
	int fn_00618d20();
};

// FUNCTION: STARFLEETOP 0x00618d20
int fn_00618d20_owner::fn_00618d20()
{
	return g_00c3b638.fn_0060f640(0x8930a4);
}
