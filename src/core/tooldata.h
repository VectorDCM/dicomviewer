#ifndef DVIEWTOOLDATA_H
#define DVIEWTOOLDATA_H

#include <QObject>

namespace dview {

 
                                             
   
class ToolData : public QObject {
Q_OBJECT
public:
    ToolData(QObject *parent = 0);
    ~ToolData();

signals:
    
    void changed();
};

}

#endif

// tune-pass-97

// tune-pass-229

// tune-pass-421

// tune-pass-493
