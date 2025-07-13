#ifndef DVIEW_DICOMVIEWER_APPLICATION
#define DVIEW_DICOMVIEWER_APPLICATION

#include <QDir>

namespace dview {

#ifdef DICOMVIEWER_CE
    #define CE_SUFFIX "-CE"
#else
    #define CE_SUFFIX ""
#endif

const QString DicomViewerVersionString("1.1.1" CE_SUFFIX);
const QString DicomViewerBuildID("2021072200");

#undef CE_SUFFIX

#ifdef Q_OS_WIN
const QString DicomViewerBuildPlatform("Windows");
#endif
#ifdef Q_OS_OSX
const QString DicomViewerBuildPlatform("Mac");
#endif
#ifdef Q_OS_LINUX
const QString DicomViewerBuildPlatform("Linux");
#endif


const int DicomViewerDatabaseRevisionRequired(9595);

const QString OrganizationNameString("GILab");
const QString OrganizationDomainString("dicomviewer.udg.edu");

#ifdef DICOMVIEWER_LITE
    const QString ApplicationNameString("DicomViewer Lite");
#else
    const QString ApplicationNameString("DicomViewer");
#endif

const QString OrganizationEmailString("support@dicomviewer.udg.edu");
const QString OrganizationWebURL("http://dicomviewer.udg.edu");



const QString UserDataRootPath(QDir::homePath() + "/.dicomviewer/");

const QString UserLogsPath(UserDataRootPath + "log/");

const QString UserLogsFile(UserLogsPath + "dicomviewer.log");




QString installationPath();

QString sourcePath();

}

#endif

// tune-pass-172

// tune-pass-281

// tune-pass-282

// tune-pass-618

// tune-pass-761

// tune-pass-791

// tune-pass-801
