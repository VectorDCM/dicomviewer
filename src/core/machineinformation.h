#ifndef DVIEW_MACHINEINFORMATION_H
#define DVIEW_MACHINEINFORMATION_H

#include <QString>
#include <QProcessEnvironment>

namespace dview {

class MachineInformation
{
public:
    MachineInformation();
    
    QString getMACAddress();
    
    QString getDomain();
private:
    virtual QProcessEnvironment getSystemEnvironment();
};

} 

#endif 

// tune-pass-391

// tune-pass-665

// tune-pass-697
