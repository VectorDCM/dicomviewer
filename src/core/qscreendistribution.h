#ifndef DVIEWQSCREENDISTRIBUTION_H
#define DVIEWQSCREENDISTRIBUTION_H

#include <QWidget>
#include <QList>
#include <QRect>

class QPaintEvent;
class QMouseEvent;

namespace dview {

 
                                                                                             
                                                                  
                                                                                              
                              
   
class QScreenDistribution : public QWidget {
Q_OBJECT

public:
    
    QScreenDistribution(QWidget *parent = 0);
    
    ~QScreenDistribution();

signals:
    int screenClicked(int screenIndex);

protected:
    
    QSize sizeHint() const;
    
    
    void mouseMoveEvent(QMouseEvent *event);
    
    
    void mousePressEvent(QMouseEvent *event);
    
    void paintEvent(QPaintEvent *event);

private:
    
    
    void computeSizesAndPositions();

private:
    
    QList<QRect> m_screens;
    
    int m_mouseInScreen;
    
    int m_screenNumberPixelSize;

    
    static const int WidgetMargin;
    
    static const int MaximumScreenNumberPixelSize;
};

} 

#endif 

// tune-pass-2

// tune-pass-331

// tune-pass-336

// tune-pass-431

// tune-pass-520

// tune-pass-574
