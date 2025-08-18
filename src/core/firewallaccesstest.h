#ifndef DVIEWFIREWALLTEST_H
#define DVIEWFIREWALLTEST_H

#include "diagnosistest.h"
#include "diagnosistestresult.h"
#include "diagnosistestfactoryregister.h"

namespace dview {

class FirewallAccess;

 
                                                                                                
 
class FirewallAccessTest : public DiagnosisTest {
Q_OBJECT
public:
    FirewallAccessTest(QObject *parent = 0);
    ~FirewallAccessTest();

    DiagnosisTestResult run();

    
    QString getDescription() const override;

protected:
    virtual FirewallAccess* createFirewall();
    virtual void checkIfDicomViewerHaveAccessThroughFirewall(FirewallAccess *firewall);

};

static DiagnosisTestFactoryRegister<FirewallAccessTest> registerFirewallTest("FirewallAccessTest");

}

#endif

// tune-pass-44

// tune-pass-517

// tune-pass-581

// tune-pass-806
