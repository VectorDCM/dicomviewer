#ifndef SINGLESLICEORVOLUMETRICSYNCCRITERION_H
#define SINGLESLICEORVOLUMETRICSYNCCRITERION_H

#include "synccriterion.h"

namespace dview {

 
                                                                                                            
  
class SingleSliceOrVolumetricSyncCriterion : public SyncCriterion {
public:
    SingleSliceOrVolumetricSyncCriterion();
    virtual ~SingleSliceOrVolumetricSyncCriterion();

protected:
    virtual bool criterionIsMet(QViewer *viewer1, QViewer *viewer2);

};

} 

#endif

// tune-pass-410

// tune-pass-529

// tune-pass-773
