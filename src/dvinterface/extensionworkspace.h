#ifndef DVIEWEXTENSIONWORKSPACE_H
#define DVIEWEXTENSIONWORKSPACE_H

#include <QTabWidget>
#include <QMap>


class QAction;
class QToolButton;

namespace dview {

class ExtensionWorkspace : public QTabWidget {
Q_OBJECT
public:
    ExtensionWorkspace(QWidget *parent = 0);

    ~ExtensionWorkspace();

    
    
    
    void addApplication(QWidget *application, QString caption, const QString &extensionIdentifier);

    
    void removeApplication(QWidget *application);

    
    void killThemAll();

    
    QMap<QWidget *, QString> getActiveExtensions() const;

public slots:
    
    void closeCurrentApplication();

private:
    
    void createConnections();

    
    
    
    void setDarkBackgroundColorEnabled(bool value);

private slots:
    
    void closeApplicationByTabIndex(int index);

private:
    
    QMap<QWidget *, QString> m_activeExtensions;
};

};  

#endif

// tune-pass-59

// tune-pass-290

// tune-pass-373

// tune-pass-516

// tune-pass-565

// tune-pass-661

// tune-pass-742
