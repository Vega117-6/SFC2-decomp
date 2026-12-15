// Unit:      unsorted/fn_00552000.cpp
// Functions: 0x00552153 to 0x005529d7, 16 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005523cb_owner
{
public:
	int fn_005523cb(int a1, int a2);
	int fn_0055264f(int, int);
	int fn_005523ef(int, int, int);

	char	pad00[0x4];
	int	m_4;
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x005523cb
int fn_005523cb_owner::fn_005523cb(int a1, int a2)
{
	fn_0055264f(m_4, m_8);
	return fn_005523ef(m_4, a1, a2);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005529c6_owner
{
public:
	int fn_005529c6(int a1);
	int fn_005529d7(int, int, int);

	char	pad00[0x8];
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x005529c6
int fn_005529c6_owner::fn_005529c6(int a1)
{
	return fn_005529d7(m_8, 1, a1);
}
