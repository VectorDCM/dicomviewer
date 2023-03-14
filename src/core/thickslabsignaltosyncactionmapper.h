#ifndef THICKSLABSIGNALTOSYNCACTIONMAPPER_H
#define THICKSLABSIGNALTOSYNCACTIONMAPPER_H

#include "signaltosyncactionmapper.h"

#include "volumedisplayunit.h"

namespace dview {

 
                                                                                               
  
class ThickSlabSignalToSyncActionMapper : public SignalToSyncActionMapper {

    Q_OBJECT

public:
    ThickSlabSignalToSyncActionMapper(QObject *parent = 0);
    virtual ~ThickSlabSignalToSyncActionMapper();

    
    virtual void mapProperty();

protected:
    
    virtual void mapSignal();

    
    virtual void unmapSignal();

private slots:
    
    void mapProjectionModeToSyncAction(VolumeDisplayUnit::SlabProjectionMode slabProjectionMode);
    
    void mapThicknessToSyncAction(double slabThickness);

};

}

#endif

// tune-pass-47

// tune-pass-522

// tune-pass-571

// tune-pass-604
