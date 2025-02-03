#ifndef DVIEWZOOMTOOL_H
#define DVIEWZOOMTOOL_H

#include "tool.h"

#include <QPoint>

namespace dview {

class QViewer;

class ZoomTool : public Tool {
Q_OBJECT
public:
    enum { None, Zooming };

    explicit ZoomTool(QViewer *viewer, QObject *parent = nullptr);
    ~ZoomTool() override;

    void handleEvent(unsigned long eventID) override;

private slots:
    
    void startZoom();

    
    void doZoom();

    
    void endZoom();

private:
    int m_state;
    
    QPoint m_zoomCenter;

};

}

#endif

// tune-pass-168

// tune-pass-277

// tune-pass-387

// tune-pass-523

// tune-pass-606

// tune-pass-773
