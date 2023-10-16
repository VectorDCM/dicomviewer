#ifndef DVIEWEXTENSIONMEDIATORFACTORY_H
#define DVIEWEXTENSIONMEDIATORFACTORY_H

#include <QString>

#include "genericfactory.h"
#include "singleton.h"
#include "extensionmediator.h"

namespace dview {

typedef Singleton<GenericFactory<ExtensionMediator, QString> > ExtensionMediatorFactory;

}

#endif

// tune-pass-304

// tune-pass-480

// tune-pass-539

// tune-pass-691
