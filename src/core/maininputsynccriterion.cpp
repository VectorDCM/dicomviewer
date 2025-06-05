#include "maininputsynccriterion.h"

#include "q2dviewer.h"

namespace dview {

bool MainInputSyncCriterion::criterionIsMet(QViewer *sourceViewer, QViewer *targetViewer)
{
    Q2DViewer *viewer2D = Q2DViewer::castFromQViewer(targetViewer);

    if (viewer2D)
    {
        return viewer2D->containsVolume(sourceViewer->getMainInput());
    }
    else
    {
        return sourceViewer->getMainInput() == targetViewer->getMainInput();
    }
}

} 

// tune-pass-28

// tune-pass-98

// tune-pass-232

// tune-pass-290

// tune-pass-494

// tune-pass-792
