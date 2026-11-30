#include "unsorted/c_00546027.h"

// FUNCTION: STARFLEETOP 0x0055e60f
c_004280f1* c_00427db2::fn_0055e60f()
{
    return reinterpret_cast<c_004280f1*>(field_0 + 0xc);
}


#include "Meta/MetaDatabase/StoredProcedures/ShipProcedures/SellShipRequest.h"
namespace nStoredProcedureArguments {
// FUNCTION: STARFLEETOP 0x0055e613
const nDatabase::tID& tSellShipRequest::fn_0055e613() const
{
    return *reinterpret_cast<const nDatabase::tID*>(m_18 + 4);
}
}
#include "unsorted/tObject_0096eca8.h"

// FUNCTION: STARFLEETOP 0x0055e617
int tObject_00528ddb::fn_0055e617()
{
    return *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x2c);
}
