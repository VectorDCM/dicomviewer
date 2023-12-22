#ifndef DVIEWEXTENSIONMEDIATORFACTORYREGISTER_H
#define DVIEWEXTENSIONMEDIATORFACTORYREGISTER_H

#include <QString>

#include "extensionmediatorfactory.h"
#include "genericsingletonfactoryregister.h"

namespace dview {

template <class FactoryType>
class ExtensionMediatorFactoryRegister
                        : public GenericSingletonFactoryRegister<ExtensionMediator, FactoryType, QString, ExtensionMediatorFactory>
{
public:
    
    ExtensionMediatorFactoryRegister(const QString &identifier)
        :GenericSingletonFactoryRegister<ExtensionMediator, FactoryType, QString, ExtensionMediatorFactory>(identifier)
    {
    }
};

}

#endif

// tune-pass-2

// tune-pass-24

// tune-pass-291

// tune-pass-306

// tune-pass-360

// tune-pass-537

// tune-pass-558

// tune-pass-644

// tune-pass-716
