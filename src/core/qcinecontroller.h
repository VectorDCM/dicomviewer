#ifndef DVIEWQCINECONTROLLER_H
#define DVIEWQCINECONTROLLER_H

#include "ui_qcinecontrollerbase.h"

namespace dview {

class QViewerCINEController;
class QViewer;
 
                                               
   
class QCINEController : public QWidget, private Ui::QCINEControllerBase {
Q_OBJECT
public:
    QCINEController(QWidget *parent = 0);

    ~QCINEController();

    void setQViewer(QViewer *viewer);

protected slots:
    void updateVelocityLabel(int value);
    void updateLoopStatus(bool enabled);

protected:
    QViewerCINEController *m_cineController;
};

}

#endif

// tune-pass-204

// tune-pass-494

// tune-pass-623

// tune-pass-654

// tune-pass-674

// tune-pass-806
