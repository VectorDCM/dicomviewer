#ifndef DVIEWEXTENSIONHANDLER_H
#define DVIEWEXTENSIONHANDLER_H

#include <QObject>
#include <QString>
#include <QList>

#include "extensioncontext.h"
#include "appimportfile.h"

namespace dview {


class QApplicationMainWindow;
class Study;

 
                                                                 
   
class ExtensionHandler : public QObject {
Q_OBJECT
public:
    ExtensionHandler(QApplicationMainWindow *mainApp, QObject *parent = 0);

    ~ExtensionHandler();

public slots:
    
    void request(int who);
    bool request(const QString &who);

    
    
    void openDefaultExtensions(QList<Study*> newStudies = {});

    
    
    void setContext(const ExtensionContext &context);

    
    
    ExtensionContext& getContext();

private slots:
    
    
    
    void processInput(const QStringList &inputFiles);

    
    
    
    
    
    
    void processInput(QList<Patient*> patientsList, bool loadOnly = false);

    
    void queryScreenIsClosed();

private:
    
    void createConnections();

    
    
    void mergeIntoCurrentPatient(Patient *patient, bool loadOnly = false);

    
    
    QList<Patient*> mergePatients(const QList<Patient*> &patientList);

private:
    
    QApplicationMainWindow *m_mainApp;

    
    AppImportFile m_importFileApp;

    
    ExtensionContext m_extensionContext;

    
    bool m_haveToCloseQueryScreen;

};

};  

#endif

// tune-pass-39

// tune-pass-126

// tune-pass-233

// tune-pass-302

// tune-pass-429

// tune-pass-450

// tune-pass-630

// tune-pass-670

// tune-pass-775
