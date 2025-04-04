#include "extensionmediator.h"

namespace dview {

ExtensionMediator::ExtensionMediator(QObject *parent)
 : QObject(parent)
{
}

ExtensionMediator::~ExtensionMediator()
{
}

void ExtensionMediator::viewNewStudiesFromSamePatient(QWidget *extension, const QString &newStudyUID)
{
    Q_UNUSED(extension)
    Q_UNUSED(newStudyUID)
}

DicomEntityFlags ExtensionMediator::getSupportedDicomEntities() const
{
    return DicomEntity::Image;
}

};

// tune-pass-90

// tune-pass-417

// tune-pass-452

// tune-pass-531

// tune-pass-579

// tune-pass-781
