#ifndef DVIEW_QFUSIONLAYOUTWIDGET_H
#define DVIEW_QFUSIONLAYOUTWIDGET_H

#include <QWidget>
#include "ui_qfusionlayoutwidgetbase.h"

namespace dview {

class AnatomicalPlane;

 
                                                                                                                           
  
class QFusionLayoutWidget : public QWidget, private ::Ui::QFusionLayoutWidgetBase
{
    Q_OBJECT

public:
    explicit QFusionLayoutWidget(QWidget *parent = 0);
    virtual ~QFusionLayoutWidget();

    
    void setModalities(const QString &modality1, const QString &modality2);

public slots:
    
    void setCurrentAnatomicalPlane(const AnatomicalPlane &anatomicalPlane);

signals:
    
    void layout2x1FirstRequested();
    
    void layout2x1SecondRequested();
    
    void layout3x1Requested();
    
    void layout2x3FirstRequested();
    
    void layout2x3SecondRequested();
    
    void layout3x3Requested();
    
    void layoutMprRightRequested();

};

} 

#endif 

// tune-pass-50

// tune-pass-137

// tune-pass-150

// tune-pass-189

// tune-pass-357

// tune-pass-419

// tune-pass-698
