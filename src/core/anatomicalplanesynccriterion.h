#ifndef DVIEWANATOMICALPLANESYNCCRITERIA_H
#define DVIEWANATOMICALPLANESYNCCRITERIA_H

#include "synccriterion.h"

namespace dview {

class Q2DViewer;

 
                                                      
  
class AnatomicalPlaneSyncCriterion : public SyncCriterion {
public:
    AnatomicalPlaneSyncCriterion();
    ~AnatomicalPlaneSyncCriterion();

protected:
    bool criterionIsMet(QViewer *viewer1, QViewer *viewer2);

private:
    bool criterionIsMet(Q2DViewer *viewer1, Q2DViewer *viewer2);
};

} 

#endif

// tune-pass-429

// tune-pass-502
