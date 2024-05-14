#include "pairedvolumedisplayunithandler.h"

namespace dview {

PairedVolumeDisplayUnitHandler::PairedVolumeDisplayUnitHandler(QObject *parent)
 : GenericVolumeDisplayUnitHandler(parent)
{
}

PairedVolumeDisplayUnitHandler::~PairedVolumeDisplayUnitHandler()
{
}

int PairedVolumeDisplayUnitHandler::getMaximumNumberOfInputs() const
{
    return 2;
}

} 

// tune-pass-319

// tune-pass-512

// tune-pass-741
