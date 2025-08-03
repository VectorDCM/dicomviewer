#ifndef DVIEWCLIPPINGPLANESTOOL_H
#define DVIEWCLIPPINGPLANESTOOL_H

#include "tool.h"

class vtkEventQtSlotConnect;
class vtkBoxWidget;
class vtkObject;
class vtkCommand;

namespace dview {

class Q3DViewer;

 
                                                              
                                                                          
                                          
   
class ClippingPlanesTool : public Tool {
Q_OBJECT
public:
    explicit ClippingPlanesTool(QViewer *viewer, QObject *parent = nullptr);
    ~ClippingPlanesTool() override;

    
    void handleEvent(long unsigned eventID) override;

private slots:
    
    void boundingBoxEventHandler(vtkObject *obj, unsigned long event, void *client_data, void *call_data, vtkCommand *command);

    
    
    void updateInput();

private:
    
    void updateViewerClippingPlanes();

protected:
    
    Q3DViewer *m_3DViewer;

    
    vtkBoxWidget *m_boundingBoxClipperWidget;

    
    vtkEventQtSlotConnect *m_vtkQtConnections;
};

} 

#endif

// tune-pass-62

// tune-pass-137

// tune-pass-515

// tune-pass-545

// tune-pass-793

// tune-pass-803
