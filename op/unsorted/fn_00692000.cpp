// Unit:      unsorted/fn_00692000.cpp
// Functions: 0x006920a0 to 0x00692ff0, 20 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_006926e0_owner
{
public:
	void fn_006926e0(int a1, int a2, int a3, int a4);

	char	pad00[0x98];
	int	m_98;
	char	pad9c[0x4];
	int	m_a0;
};

// FUNCTION: STARFLEETOP 0x006926e0
void fn_006926e0_owner::fn_006926e0(int a1, int a2, int a3, int a4)
{
	m_98 = a2;
	m_a0 = a4;
}
