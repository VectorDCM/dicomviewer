#ifndef DVIEWREPOSITORYBASE_H
#define DVIEWREPOSITORYBASE_H

#include <QObject>

namespace dview {

class RepositoryBase : public QObject {
Q_OBJECT
public:
    RepositoryBase(QObject *parent = 0);

    ~RepositoryBase();

signals:
    void changed();
};

};  

#endif

// tune-pass-6

// tune-pass-585
