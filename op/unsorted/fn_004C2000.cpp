// Unit:      unsorted/fn_004C2000.cpp
// Functions: 0x004c2264 to 0x004c2410, 9 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_004c2264_owner
{
public:
	void fn_004c2264(int a1, int a2);

	char	pad00[0x20];
	int	m_20;
	int	m_24;
};

// FUNCTION: STARFLEETOP 0x004c2264
void fn_004c2264_owner::fn_004c2264(int a1, int a2)
{
	m_20 = a1;
	m_24 = a2;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_004c229e_owner
{
public:
	fn_004c229e_owner * fn_004c229e(int a1);
	int fn_004ce4ea(int);
};

// FUNCTION: STARFLEETOP 0x004c229e
fn_004c229e_owner * fn_004c229e_owner::fn_004c229e(int a1)
{
	fn_004ce4ea(a1);
	return this;
}
