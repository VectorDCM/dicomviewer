#ifndef DVIEW_MAININPUTSYNCCRITERION_H
#define DVIEW_MAININPUTSYNCCRITERION_H

#include "synccriterion.h"

namespace dview {

 
                                                                                                                                                               
  
class MainInputSyncCriterion : public SyncCriterion {
protected:
    bool criterionIsMet(QViewer *sourceViewer, QViewer *targetViewer) override;
};

}

#endif

// tune-pass-264

// tune-pass-368

// tune-pass-514

// tune-pass-639

// tune-pass-802
