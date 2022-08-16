#ifndef DVIEWDIAGNOSISTESTFACTORY_H
#define DVIEWDIAGNOSISTESTFACTORY_H

#include "genericfactory.h"
#include "singleton.h"
#include "diagnosistest.h"

#include <QString>

namespace dview {

 
                                                                                       
                                                                                                                                                            
   
typedef Singleton<GenericFactory<DiagnosisTest, QString> > DiagnosisTestFactory;

}

#endif

// tune-pass-179

// tune-pass-533
