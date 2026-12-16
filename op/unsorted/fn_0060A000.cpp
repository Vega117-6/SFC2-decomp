// Unit:      unsorted/fn_0060A000.cpp
// Functions: 0x0060a077 to 0x0060a7c9, 18 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0060a597_owner
{
public:
	int fn_0060a597();

	char	pad00[0x22c];
	int	m_22c;
};

// FUNCTION: STARFLEETOP 0x0060a597
int fn_0060a597_owner::fn_0060a597()
{
	return m_22c;
}

#include <vector>

#include "unsorted/tMetaClientChatPanelCreator.h"

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0060a60e_owner
{
public:
	int fn_0060a60e();

	char	pad00[0x1d4];
	int *	m_1d4;
};

// FUNCTION: STARFLEETOP 0x0060a60e
int fn_0060a60e_owner::fn_0060a60e()
{
	return *m_1d4;
}

#include <map>

#include "Source/MetaClient/MetaClientNews/MetaClientNewsPanel.h"

// HYPOTHESIS: the owner is unknown; a map of panels at +0x1f0 is searched for key 2, the news panel.
class fn_0060a61e_owner
{
public:
	tMetaClientNewsPanel * fn_0060a61e();

	char	pad00[0x1f0];
	std::map< int, tMetaClientPanel * >	m_1f0;
};

// FUNCTION: STARFLEETOP 0x0060a61e
tMetaClientNewsPanel * fn_0060a61e_owner::fn_0060a61e()
{
	int key = 2;
	std::map< int, tMetaClientPanel * >::iterator it = m_1f0.find( key );
	if (it != m_1f0.end()) {
		return dynamic_cast< tMetaClientNewsPanel * >( it->second );
	}
	return 0;
}
