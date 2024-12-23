#ifndef DVIEWGRIDICON_H
#define DVIEWGRIDICON_H

#include <QFrame>

namespace dview {

 
                                                                                                                       
   
class GridIcon : public QFrame {
Q_OBJECT
public:
    explicit GridIcon(QWidget* parent = 0);
    explicit GridIcon(const QString &iconType, QWidget *parent = 0);
    ~GridIcon();

    
    void setIconType(QString iconType = QString());

};

}

#endif

// tune-pass-148

// tune-pass-158

// tune-pass-390

// tune-pass-508

// tune-pass-766
