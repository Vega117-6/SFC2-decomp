#include "unsorted/c_00546027.h"

// FUNCTION: STARFLEETOP 0x0055e60f
c_004280f1* c_00427db2::fn_0055e60f()
{
    return reinterpret_cast<c_004280f1*>(field_0 + 0xc);
}


#include "Meta/MetaDatabase/StoredProcedures/ShipProcedures/SellShipRequest.h"

// FUNCTION: STARFLEETOP 0x0055e613
const nDatabase::tID& nStoredProcedureArguments::tSellShipRequest::fn_0055e613() const
{
    return *reinterpret_cast<const nDatabase::tID*>(m_18 + 4);
}
