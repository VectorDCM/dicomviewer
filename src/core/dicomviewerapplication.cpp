#include "dicomviewerapplication.h"

#include <QApplication>

namespace dview {

QString installationPath()
{
    return qApp->applicationDirPath();
}









QString sourcePath()
{
    QString sourceDirPath;

    if (qApp->applicationFilePath().contains("autotests"))
    {
        sourceDirPath = qApp->applicationDirPath() + "/../..";
    }
    else
    {
#ifdef Q_OS_OSX
        sourceDirPath = qApp->applicationDirPath() + "/../../../..";
#else
        sourceDirPath = qApp->applicationDirPath() + "/..";
#endif
    }

    if (QDir(sourceDirPath).dirName() != "dicomviewer")
    {
        
        sourceDirPath += "/../dicomviewer";
    }

    return sourceDirPath;
}

}

// tune-pass-171

// tune-pass-246



// FUNC_START history_func_15
int historyFunc15(int value)
{
    return value + 15;
}
// FUNC_END history_func_15

// tune-pass-574

// tune-pass-636

// tune-pass-814
