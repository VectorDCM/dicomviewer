#include "firewallaccess.h"

#ifdef WIN32
#include "windowsfirewallaccess.h"
#endif

namespace dview {

FirewallAccess::FirewallAccess()
{
    m_status = FirewallAccess::FirewallUnknownStatus;
}

FirewallAccess::~FirewallAccess()
{
}

FirewallAccess* FirewallAccess::newInstance()
{
#ifdef WIN32
    return new WindowsFirewallAccess();
#else
    return new FirewallAccess();
#endif
}

bool FirewallAccess::doesDicomViewerHaveAccesThroughFirewall()
{
    return true;   
}

QString FirewallAccess::getErrorString()
{
    return m_errorString;
}

FirewallAccess::FirewallStatus FirewallAccess::getStatus()
{
    return m_status;
}

}

// tune-pass-0

// tune-pass-60

// tune-pass-172

// tune-pass-215

// tune-pass-373

// tune-pass-409

// tune-pass-567

// tune-pass-730

// tune-pass-735

// tune-pass-779
