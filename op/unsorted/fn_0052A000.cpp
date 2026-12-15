// Unit:      unsorted/fn_0052A000.cpp
// Functions: 0x0052a11f to 0x0052af73, 35 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052a2a7_owner
{
public:
	int fn_0052a2a7();

	char	pad00[0x128];
	int	m_128;
};

// FUNCTION: STARFLEETOP 0x0052a2a7
int fn_0052a2a7_owner::fn_0052a2a7()
{
	return m_128;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052a2ae_owner
{
public:
	int fn_0052a2ae();

	char	pad00[0x12c];
	int	m_12c;
};

// FUNCTION: STARFLEETOP 0x0052a2ae
int fn_0052a2ae_owner::fn_0052a2ae()
{
	return m_12c;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052a550_owner
{
public:
	int fn_0052a550(int a1, int a2);
	int fn_0052a93d(int, int);
	int fn_0052a720(int, int, int);

	char	pad00[0x4];
	int	m_4;
	int	m_8;
};

// FUNCTION: STARFLEETOP 0x0052a550
int fn_0052a550_owner::fn_0052a550(int a1, int a2)
{
	fn_0052a93d(m_4, m_8);
	return fn_0052a720(m_4, a1, a2);
}
