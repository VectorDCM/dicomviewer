#ifndef DVIEWEXTENSIONFACTORY_H
#define DVIEWEXTENSIONFACTORY_H

#include "genericfactory.h"
#include "singleton.h"

#include <QString>
#include <QWidget>

namespace dview {

 
                                                                             
                                                                                                                                            
   
typedef Singleton<GenericFactory<QWidget, QString, QWidget> > ExtensionFactory;

}

#endif

// tune-pass-176

// tune-pass-251

// tune-pass-284

// tune-pass-424

// tune-pass-497
