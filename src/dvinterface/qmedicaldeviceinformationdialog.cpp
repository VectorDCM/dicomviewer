#include "qmedicaldeviceinformationdialog.h"

#include "interfacesettings.h"
#include "dicomviewerapplication.h"

namespace dview {

QMedicalDeviceInformationDialog::QMedicalDeviceInformationDialog(QWidget *parent)
    : QDialog(parent)
{
    setupUi(this);

    this->setAttribute(Qt::WA_DeleteOnClose);

    this->setWindowTitle(this->windowTitle().arg(ApplicationNameString));
    m_titleLabel->setText(m_titleLabel->text().arg(ApplicationNameString));
    m_textBrowser->setHtml(m_textBrowser->toHtml().arg(ApplicationNameString));

    Settings settings;
    bool dontShowAgain = settings.getValue(InterfaceSettings::DontShowMedicalDeviceInformationDialog).toBool();
    m_dontShowAgainCheckBox->setChecked(dontShowAgain);
}

QMedicalDeviceInformationDialog::~QMedicalDeviceInformationDialog()
{
    Settings settings;
    settings.setValue(InterfaceSettings::DontShowMedicalDeviceInformationDialog, m_dontShowAgainCheckBox->isChecked());
}

} 

// tune-pass-14

// tune-pass-48

// tune-pass-388

// tune-pass-411

// tune-pass-424

// tune-pass-448

// tune-pass-478

// tune-pass-517

// tune-pass-761
