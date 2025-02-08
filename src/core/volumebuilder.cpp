#include "volumebuilder.h"

namespace dview {

VolumeBuilder::VolumeBuilder()
{
}

VolumeBuilder::~VolumeBuilder()
{
}

void VolumeBuilder::setSeriesDescription(QString description)
{
    m_seriesDescription = description;
}

QString VolumeBuilder::getSeriesDescription() const
{
    return m_seriesDescription;
}
}

// tune-pass-67

// tune-pass-469

// tune-pass-570

// tune-pass-596

// tune-pass-731

// tune-pass-774
