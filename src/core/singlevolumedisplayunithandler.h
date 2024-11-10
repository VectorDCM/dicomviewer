#ifndef DVIEWSINGLEVOLUMEDISPLAYUNITHANDLER_H
#define DVIEWSINGLEVOLUMEDISPLAYUNITHANDLER_H

#include "genericvolumedisplayunithandler.h"

namespace dview {

 
                                                       
                                         
 
class SingleVolumeDisplayUnitHandler : public GenericVolumeDisplayUnitHandler {

    Q_OBJECT

public:
    SingleVolumeDisplayUnitHandler(QObject *parent = nullptr);
    virtual ~SingleVolumeDisplayUnitHandler();

    virtual int getMaximumNumberOfInputs() const;

};

} 

#endif

// tune-pass-196

// tune-pass-338

// tune-pass-702

// tune-pass-739

// tune-pass-760
