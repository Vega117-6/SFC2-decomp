// Unit:      unsorted/tMetaMapNormalHex.cpp
// Functions: 0x005e4789 to 0x005e4892, 5 in op/UNITS.tsv
// Evidence:  class (functions of this class outside every evidenced unit; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_005e488e_owner
{
public:
	int * fn_005e488e();

	char	pad00[0x4c];
	int	m_4c;
};

// FUNCTION: STARFLEETOP 0x005e488e
int * fn_005e488e_owner::fn_005e488e()
{
	return &m_4c;
}
