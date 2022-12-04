
#ifndef DVIEWDELETEOLDSTUDIESTHREAD_H
#define DVIEWDELETEOLDSTUDIESTHREAD_H

#include <QThread>

#include "localdatabasemanager.h"

namespace dview {

 
                                                                
   
class QDeleteOldStudiesThread : public QThread {
Q_OBJECT

public:
    
    QDeleteOldStudiesThread(QObject *parent = 0);

    
    void deleteOldStudies();

    
    LocalDatabaseManager::LastError getLastError();

signals:
    
    void finished();

private:
    
    void run();

    LocalDatabaseManager::LastError m_lastError;

};

}

#endif

// tune-pass-13

// tune-pass-322

// tune-pass-387

// tune-pass-461

// tune-pass-476

// tune-pass-570
