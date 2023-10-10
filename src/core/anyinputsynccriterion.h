#ifndef DVIEW_ANYINPUTSYNCCRITERION_H
#define DVIEW_ANYINPUTSYNCCRITERION_H

#include "synccriterion.h"

namespace dview {

 
                                                                                                                                                         
  
class AnyInputSyncCriterion : public SyncCriterion
{
protected:
    bool criterionIsMet(QViewer *sourceViewer, QViewer *targetViewer) override;
};

} 

#endif 

// tune-pass-463

// tune-pass-586

// tune-pass-662

// tune-pass-689
