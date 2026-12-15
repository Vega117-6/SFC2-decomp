// Unit:      unsorted/fn_0047D000.cpp
// Functions: 0x0047d17f to 0x0047de14, 26 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0047d517_owner
{
public:
	void fn_0047d517();

	char	pad00[0xe1c];
	char	m_e1c;
};

// FUNCTION: STARFLEETOP 0x0047d517
void fn_0047d517_owner::fn_0047d517()
{
	m_e1c = 0;
}

// HYPOTHESIS: the owner is unknown; the function answers a constant.
// FUNCTION: STARFLEETOP 0x0047dd62
int fn_0047dd62()
{
	return 0x913318;
}
