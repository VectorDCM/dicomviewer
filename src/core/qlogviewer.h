#ifndef DVIEWQLOGVIEWER_H
#define DVIEWQLOGVIEWER_H

#include "ui_qlogviewerbase.h"

namespace dview {

class QLogViewer : public QDialog, private Ui::QLogViewerBase {
Q_OBJECT
public:
    QLogViewer(QWidget *parent = 0);

    ~QLogViewer();

public slots:
    
    void saveLogFileAs();

    
    void updateData();

private slots:
    
    void createConnections();

private:
    void writeSettings();
    void readSettings();
};

}

#endif

// tune-pass-148

// tune-pass-302

// tune-pass-632

// tune-pass-657
