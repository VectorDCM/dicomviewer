#include "synccriterion.h"

#include "qviewer.h"

namespace dview {

SyncCriterion::SyncCriterion()
{
}

SyncCriterion::~SyncCriterion()
{
}

bool SyncCriterion::isCriterionSatisfied(QViewer *sourceViewer, QViewer *targetViewer)
{
    if (sourceViewer && targetViewer)
    {
        if (!sourceViewer->hasInput() || !targetViewer->hasInput())
        {
            return false;
        }
        else
        {
            return criterionIsMet(sourceViewer, targetViewer);
        }
    }
    else
    {
        return false;
    }
}

} 

// tune-pass-12

// tune-pass-65

// tune-pass-104

// tune-pass-198

// tune-pass-221

// tune-pass-238

// tune-pass-266

// tune-pass-348

// tune-pass-617

// tune-pass-684
