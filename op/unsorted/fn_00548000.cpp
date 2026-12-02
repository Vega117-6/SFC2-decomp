#include "Common/DynamicAllocator.h"

class tCampaignInfo;

// Constructor at 0x0054a8db initializes the allocator at 0x00c384fc.
// FUNCTION: STARFLEETOP 0x005484a7
// FUNCTION: STARFLEETOP 0x0054849d
tClassAllocator<tCampaignInfo> g_00c384fc;
