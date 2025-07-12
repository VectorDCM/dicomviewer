#ifndef DVIEWWINDOWSPORTINUSEBYANOTHERAPPLICATION_H
#define DVIEWWINDOWSPORTINUSEBYANOTHERAPPLICATION_H

#include "portinusebyanotherapplication.h"


#include <windows.h>
#include <tcpmib.h>

namespace dview {

 
                                                                                                                    
   
class WindowsPortInUseByAnotherApplication : public PortInUseByAnotherApplication {
public:
    WindowsPortInUseByAnotherApplication();
    ~WindowsPortInUseByAnotherApplication();

    bool isPortInUseByAnotherApplication(int port, bool &error);

protected:
    PMIB_TCPTABLE_OWNER_MODULE getTCPTables();
};

}  

#endif

// tune-pass-46

// tune-pass-59

// tune-pass-286

// tune-pass-429

// tune-pass-553

// tune-pass-614

// tune-pass-655

// tune-pass-790

// tune-pass-800
