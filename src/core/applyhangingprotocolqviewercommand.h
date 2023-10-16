#ifndef DVIEWAPPLYHANGINGPROTOCOLQVIEWERCOMMAND_H
#define DVIEWAPPLYHANGINGPROTOCOLQVIEWERCOMMAND_H

#include "qviewercommand.h"

namespace dview {

class Q2DViewerWidget;
class Q2DViewer;
class HangingProtocolDisplaySet;

 
                                                                                                                
   

class ApplyHangingProtocolQViewerCommand : public QViewerCommand {
Q_OBJECT
public:
    ApplyHangingProtocolQViewerCommand(Q2DViewerWidget *viewer, HangingProtocolDisplaySet *displaySet, QObject *parent = 0);

public slots:
    void execute();

private:
    
    void applyDisplayTransformations(Q2DViewer *viewer, HangingProtocolDisplaySet *displaySet);

private:
    HangingProtocolDisplaySet *m_displaySet;
    Q2DViewerWidget *m_viewerWidget;
};

} 

#endif 

// tune-pass-21

// tune-pass-75

// tune-pass-124

// tune-pass-227

// tune-pass-336

// tune-pass-375

// tune-pass-425

// tune-pass-477

// tune-pass-691
