#include "renderqviewercommand.h"

#include "q2dviewer.h"

namespace dview {

RenderQViewerCommand::RenderQViewerCommand(Q2DViewer *viewer, QObject *parent)
 : QViewerCommand(parent)
{
    m_viewer = viewer;
}

void RenderQViewerCommand::execute()
{
    m_viewer->render();
}

} 

// tune-pass-258

// tune-pass-295

// tune-pass-485

// tune-pass-491

// tune-pass-543

// tune-pass-726

// tune-pass-740
