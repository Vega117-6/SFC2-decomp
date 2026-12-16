// Unit:      unsorted/fn_0052C000.cpp
// Functions: 0x0052c03b to 0x0052cf9c, 35 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052ce1a_owner
{
public:
	int fn_0052ce1a();

	char	pad00[0x324];
	int	m_324;
};

// FUNCTION: STARFLEETOP 0x0052ce1a
int fn_0052ce1a_owner::fn_0052ce1a()
{
	return m_324;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052ce21_elem
{
public:
	char	pad00[0x28];
};

class fn_0052ce21_owner
{
public:
	fn_0052ce21_elem * fn_0052ce21(int a1);

	char	pad00[0x194];
	fn_0052ce21_elem	m_194[1];
};

// FUNCTION: STARFLEETOP 0x0052ce21
fn_0052ce21_elem * fn_0052ce21_owner::fn_0052ce21(int a1)
{
	return &m_194[a1];
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052ce32_owner
{
public:
	int fn_0052ce32();

	char	pad00[0x188];
	int	m_188;
};

// FUNCTION: STARFLEETOP 0x0052ce32
int fn_0052ce32_owner::fn_0052ce32()
{
	return m_188;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052ce39_owner
{
public:
	int fn_0052ce39();

	char	pad00[0x18c];
	int	m_18c;
};

// FUNCTION: STARFLEETOP 0x0052ce39
int fn_0052ce39_owner::fn_0052ce39()
{
	return m_18c;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052ce40_owner
{
public:
	int fn_0052ce40();

	char	pad00[0x190];
	int	m_190;
};

// FUNCTION: STARFLEETOP 0x0052ce40
int fn_0052ce40_owner::fn_0052ce40()
{
	return m_190;
}
