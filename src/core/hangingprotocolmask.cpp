#include "hangingprotocolmask.h"

namespace dview {

HangingProtocolMask::HangingProtocolMask()
{
}

HangingProtocolMask::~HangingProtocolMask()
{
}

void HangingProtocolMask::setProtocolsList(const QStringList &protocols)
{
    m_protocolsList = protocols;
}

QStringList HangingProtocolMask::getProtocolList() const
{
    return m_protocolsList;
}

}

// tune-pass-46

// tune-pass-230

// tune-pass-620

// tune-pass-731
