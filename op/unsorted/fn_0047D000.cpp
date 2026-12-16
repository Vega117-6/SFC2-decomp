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

#include "Common/Thread/ThreadPool.h"

// HYPOTHESIS: the owner is unknown; only the floats and dwords at +0xe28 and +0xe2c are evidenced.
class fn_0047d51f_owner
{
public:
	void fn_0047d51f();

	char	pad00[0xe28];
	float	m_e28;
	int32u	m_e2c;
};

// FUNCTION: STARFLEETOP 0x0047d51f
void fn_0047d51f_owner::fn_0047d51f()
{
	m_e28 = tThreadPool::Instance()->GetDelayMultiple();
	m_e2c = tThreadPool::Instance()->GetTimeBlockSize();
	tThreadPool::Instance()->SetDelayMultiple( 0.0f );
	tThreadPool::Instance()->SetTimeBlockSize( 99999999 );
}

// HYPOTHESIS: the owner is unknown; only the floats and dwords at +0xe28 and +0xe2c are evidenced.
class fn_0047d56b_owner
{
public:
	void fn_0047d56b();

	char	pad00[0xe28];
	float	m_e28;
	int32u	m_e2c;
};

// FUNCTION: STARFLEETOP 0x0047d56b
void fn_0047d56b_owner::fn_0047d56b()
{
	tThreadPool::Instance()->EmptyWorkQue( true );
	tThreadPool::Instance()->SetDelayMultiple( m_e28 );
	tThreadPool::Instance()->SetTimeBlockSize( m_e2c );
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
class fn_0047936e_map
{
public:
	struct node
	{
		node * left;
		node * parent;
		node * right;
	};
	class iterator
	{
	public:
		iterator(node * n) : m_node(n) {}
		node * m_node;
	};
	iterator fn_0047936e(const int & key);

	char	pad00[0x4];
	node *	m_4;
};

class fn_0047d982_owner
{
public:
	int fn_0047d982(int a1);
	void fn_0047da06(int);

	char	pad00[0xd3c];
	int	m_d3c;
	char	padd40[0xd9c - 0xd40];
	fn_0047936e_map	m_d9c;
};

// FUNCTION: STARFLEETOP 0x0047d982
int fn_0047d982_owner::fn_0047d982(int a1)
{
	int n = 0x12;
	int index = m_d3c;
	int step;
	if (a1 == 0) {
		step = 1;
	} else {
		step = a1 < 0 ? -1 : 1;
		index += step;
	}
	do {
		if (index > 0x12) {
			index = 1;
		}
		if (index < 1) {
			index = 0x12;
		}
		int key = index - 1;
		fn_0047936e_map::iterator it = m_d9c.fn_0047936e(key);
		if (it.m_node == m_d9c.m_4) {
			index += step;
		} else {
			fn_0047da06(index - 1);
			break;
		}
	} while (--n);
	return m_d3c;
}

#include "unsorted/tObject_0090b730.h"

// HYPOTHESIS: the owner is unknown; its vftable slot 12 returns a text (slots 0 to 11 are not evidenced).
extern const char * g_0084a0e0;
void fn_004d3564(const char *, const char *, int);

class fn_0047da92_owner
{
public:
	virtual void vfunction0();
	virtual void vfunction1();
	virtual void vfunction2();
	virtual void vfunction3();
	virtual void vfunction4();
	virtual void vfunction5();
	virtual void vfunction6();
	virtual void vfunction7();
	virtual void vfunction8();
	virtual void vfunction9();
	virtual void vfunction10();
	virtual void vfunction11();
	virtual const char * vfunction12();
	void fn_0047da92(int a1);
};

// FUNCTION: STARFLEETOP 0x0047da92
void fn_0047da92_owner::fn_0047da92(int a1)
{
	gObject_0090b730.fn_0060ca83(a1);
	fn_004d3564(vfunction12(), g_0084a0e0, a1 + 1);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
extern const char * g_0084a0f4;
void fn_004d32c4(const char *);

// FUNCTION: STARFLEETOP 0x0047dca6
void fn_0047dca6()
{
	fn_004d32c4(g_0084a0f4);
}

// HYPOTHESIS: the owner and the callees are unknown; the shape is the only evidence.
extern const char * g_0084a0f8;
void fn_004d32c4(const char *);

class fn_0047dd24_owner
{
public:
	void fn_0047dd24();

	char	pad00[0xe14];
	char	m_e14;
};

// FUNCTION: STARFLEETOP 0x0047dd24
void fn_0047dd24_owner::fn_0047dd24()
{
	m_e14 = 0;
	fn_004d32c4(g_0084a0f8);
}

namespace tState_Namespace_SingleCampaignScreen { class tState_SingleCampaignScreen; }

// HYPOTHESIS: 0x0047dd42 builds this global with 0x0047c1d5 and the function at 0x0047dd58
// destroys it with tState_SingleCampaignScreen's destructor (0x0047c336).
extern tState_Namespace_SingleCampaignScreen::tState_SingleCampaignScreen g_00913318;

// HYPOTHESIS: the owner is unknown; the function answers the address of the tState_SingleCampaignScreen global.
// FUNCTION: STARFLEETOP 0x0047dd62
tState_Namespace_SingleCampaignScreen::tState_SingleCampaignScreen *fn_0047dd62()
{
	return &g_00913318;
}
