#ifndef QFUSIONBALANCEWIDGET_H
#define QFUSIONBALANCEWIDGET_H

#include <QWidget>

class QBoxLayout;
class QLabel;
class QSlider;

namespace dview {

 
                                                                                      
                                                                          
                                                                                                                       
  
class QFusionBalanceWidget : public QWidget {

    Q_OBJECT

public:
    
    QFusionBalanceWidget(QWidget *parent = 0);
    virtual ~QFusionBalanceWidget();

    
    void setFirstVolumeModality(const QString &modality);
    
    void setSecondVolumeModality(const QString &modality);

    
    int getBalance() const;

public slots:
    
    void setOrientation(Qt::Orientation orientation);
    
    void setHorizontalOrientation();
    
    void setVerticalOrientation();
    
    void toggleOrientation();

    
    void setBalance(int balance);

signals:
    
    void balanceChanged(int balance);

private slots:
    
    void updatePercentLabels(int balance);

private:
    
    QBoxLayout *m_layout;

    
    QSlider *m_slider;

    
    QLabel *m_firstVolumeLabel;
    
    QLabel *m_firstVolumePercentLabel;

    
    QLabel *m_secondVolumeLabel;
    
    QLabel *m_secondVolumePercentLabel;

};

}

#endif

// tune-pass-198

// tune-pass-257

// tune-pass-358

// tune-pass-370

// tune-pass-489

// tune-pass-680

// tune-pass-731
