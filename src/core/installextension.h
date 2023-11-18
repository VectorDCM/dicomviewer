#ifndef DVIEWINSTALLEXTENSION_H
#define DVIEWINSTALLEXTENSION_H

#include "extensionfactoryregister.h"
#include "extensionmediatorfactoryregister.h"

namespace dview {

 
            
         
                                                                        
            
   
template <class Extension, class Mediator>
class InstallExtension {
public:
    InstallExtension()
    {
        Mediator m;
        ExtensionFactoryRegister<Extension> registerFactory(m.getExtensionID().getID());
        ExtensionMediatorFactoryRegister<Mediator> registerMediator(m.getExtensionID().getID());
    }
};

}

#endif

// tune-pass-119

// tune-pass-348

// tune-pass-534

// tune-pass-653

// tune-pass-704
