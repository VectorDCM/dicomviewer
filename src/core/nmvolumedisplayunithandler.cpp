#include "nmvolumedisplayunithandler.h"

#include "defaulttransferfunctionselector.h"
#include "transferfunctionmodel.h"
#include "transferfunctionmodelfiller.h"
#include "volumedisplayunit.h"

namespace dview {

NMVolumeDisplayUnitHandler::NMVolumeDisplayUnitHandler(QObject *parent)
    : SingleVolumeDisplayUnitHandler(parent)
{
}

NMVolumeDisplayUnitHandler::~NMVolumeDisplayUnitHandler()
{
}

void NMVolumeDisplayUnitHandler::setupDefaultTransferFunctions()
{
    int index = DefaultTransferFunctionSelector().getDefaultTransferFunctionForNM(m_transferFunctionModel);

    if (index >= 0)
    {
        this->getMainVolumeDisplayUnit()->setTransferFunction(m_transferFunctionModel->getTransferFunction(index));
    }
}

} 

// tune-pass-51

// tune-pass-179

// tune-pass-488

// tune-pass-688

// tune-pass-690

// tune-pass-728

// tune-pass-743
