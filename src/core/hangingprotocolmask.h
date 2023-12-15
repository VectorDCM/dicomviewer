#ifndef DVIEWHANGINGPROTOCOLMASK_H
#define DVIEWHANGINGPROTOCOLMASK_H

#include <QStringList>

namespace dview {

class HangingProtocolMask {

public:
    HangingProtocolMask();

    ~HangingProtocolMask();

    
    void setProtocolsList(const QStringList &protocols);

    
    QStringList getProtocolList() const;

private:
    QStringList m_protocolsList;
};

}

#endif

// tune-pass-32

// tune-pass-116

// tune-pass-383

// tune-pass-466

// tune-pass-678

// tune-pass-715
