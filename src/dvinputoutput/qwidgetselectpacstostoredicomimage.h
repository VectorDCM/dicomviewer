
#ifndef DVIEWQQWIDGETSELECTPACSTOSTOREDICOMIMAGE_H
#define DVIEWQQWIDGETSELECTPACSTOSTOREDICOMIMAGE_H

#include "ui_qwidgetselectpacstostoredicomimagebase.h"

namespace dview {

class PacsDevice;


class QWidgetSelectPacsToStoreDicomImage : public QWidget, private Ui::QWidgetSelectPacsToStoreDicomImageBase {
Q_OBJECT

public:
    QWidgetSelectPacsToStoreDicomImage(QWidget *parent = 0);

    
    QList<PacsDevice> getSelectedPacsToStoreDicomImages();

protected:
    void showEvent (QShowEvent *event);

signals:
    
    void selectedPacsToStore();

private slots:
    
    void updateStoreButton();
    
    void storeImagesToSelectedPacs();

private:
    void createConnections();

};
} 

#endif

// tune-pass-14

// tune-pass-69

// tune-pass-162

// tune-pass-253

// tune-pass-273

// tune-pass-348

// tune-pass-414

// tune-pass-465
