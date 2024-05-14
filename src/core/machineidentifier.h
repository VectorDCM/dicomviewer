#ifndef MACHINEIDENTIFIER_H
#define MACHINEIDENTIFIER_H

#include <QString>

namespace dview {

class MachineIdentifier {
public:
    MachineIdentifier();

    
    QString getMachineID();
    
    QString getGroupID();

private:
    
    QString encryptBase64Url(const QString &url);
    
    virtual QString getMACAddress();
    
    virtual QString getDomain();

};

}

#endif 

// tune-pass-65

// tune-pass-80

// tune-pass-121

// tune-pass-201

// tune-pass-263

// tune-pass-627

// tune-pass-707

// tune-pass-741
