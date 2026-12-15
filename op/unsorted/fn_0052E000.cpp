// Unit:      unsorted/fn_0052E000.cpp
// Functions: 0x0052e000 to 0x0052ecf4, 24 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0052e645_owner
{
public:
	int fn_0052e645();

	char	pad00[0x194];
	int	m_194;
};

// FUNCTION: STARFLEETOP 0x0052e645
int fn_0052e645_owner::fn_0052e645()
{
	return m_194;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
extern char g_00c2f3a8;

class fn_0052ea02_owner
{
public:
	void fn_0052ea02();
};

// FUNCTION: STARFLEETOP 0x0052ea02
void fn_0052ea02_owner::fn_0052ea02()
{
	g_00c2f3a8 = 1;
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
extern char g_00c2f3a8;

class fn_0052ea0a_owner
{
public:
	void fn_0052ea0a();
};

// FUNCTION: STARFLEETOP 0x0052ea0a
void fn_0052ea0a_owner::fn_0052ea0a()
{
	g_00c2f3a8 = 0;
}
