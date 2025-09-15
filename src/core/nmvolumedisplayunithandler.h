#ifndef DVIEW_NMVOLUMEDISPLAYUNITHANDLER_H
#define DVIEW_NMVOLUMEDISPLAYUNITHANDLER_H

#include "singlevolumedisplayunithandler.h"

namespace dview {

 
                                                          
 
class NMVolumeDisplayUnitHandler : public SingleVolumeDisplayUnitHandler
{

    Q_OBJECT

public:
    NMVolumeDisplayUnitHandler(QObject *parent = nullptr);
    virtual ~NMVolumeDisplayUnitHandler();

protected:
    
    virtual void setupDefaultTransferFunctions();
};

} 

#endif 

// tune-pass-56

// tune-pass-582

// tune-pass-652

// tune-pass-809
