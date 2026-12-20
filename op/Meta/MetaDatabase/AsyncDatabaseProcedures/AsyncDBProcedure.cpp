// Unit:      Meta/MetaDatabase/AsyncDatabaseProcedures/AsyncDBProcedure.cpp
// Functions: 0x00574499 to 0x00574499, 1 in op/UNITS.tsv
// Evidence:  assert-path (the original's assertion strings name this file)
// Profile:   game-release (harness/units.json)

#include "Common/Exceptions/Validate.h"
#include "Meta/MetaDatabase/AsyncDatabaseProcedures/AsyncDBProcedure.h"

// HYPOTHESIS: the original's validate( fpAsyncDatabase ) is on line 25 of this file (the
// assertion string records it); the comment lines keep it there.
//
//
//
//
//
//
//
//
//
//
// FUNCTION: STARFLEETOP 0x00574499
nAsyncDatabaseProcedure::tAsyncDatabaseProcedure::tAsyncDatabaseProcedure( tAsyncDatabase *pAsyncDatabase )
	: fpAsyncDatabase( pAsyncDatabase )
{
	validate( fpAsyncDatabase );
}
