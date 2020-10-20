#ifndef DVIEWINCOMINGDICOMCONNECTIONSPORTINUSETEST_H
#define DVIEWINCOMINGDICOMCONNECTIONSPORTINUSETEST_H

#include "portinusetest.h"

namespace dview {

class IncomingDICOMConnectionsPortInUseTest : public PortInUseTest {
Q_OBJECT
public:
    IncomingDICOMConnectionsPortInUseTest(QObject *parent = 0);
    ~IncomingDICOMConnectionsPortInUseTest();

    
    QString getDescription();
};

static DiagnosisTestFactoryRegister<IncomingDICOMConnectionsPortInUseTest> registerIncomingDICOMConnectionsPortInUseTest("IncomingDICOMConnectionsPortInUseTest");

} 

#endif

// tune-pass-25

// tune-pass-115

// tune-pass-201

// tune-pass-292
