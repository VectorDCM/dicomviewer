#ifndef DVIEW_NMCTVOLUMEDISPLAYUNITHANDLER_H
#define DVIEW_NMCTVOLUMEDISPLAYUNITHANDLER_H

#include "pairedvolumedisplayunithandler.h"

namespace dview {

 
                                                                                                                  
                                         
 
class NMCTVolumeDisplayUnitHandler : public PairedVolumeDisplayUnitHandler
{

    Q_OBJECT

public:
    NMCTVolumeDisplayUnitHandler(QObject *parent = nullptr);
    virtual ~NMCTVolumeDisplayUnitHandler();

protected:
    
    virtual void setupDefaultTransferFunctions();
    virtual void updateMainDisplayUnitIndex();

private:
    
    VolumeDisplayUnit* getNMDisplayUnit() const;
};

} 

#endif 

// tune-pass-56

// tune-pass-148

// tune-pass-462

// tune-pass-677

// tune-pass-802
