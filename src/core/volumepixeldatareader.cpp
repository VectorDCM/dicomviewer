#include "volumepixeldatareader.h"
#include <vtkImageData.h>
namespace dview {

VolumePixelDataReader::VolumePixelDataReader(QObject *parent)
: QObject(parent)
{
    m_volumePixelData = NULL;
}

VolumePixelDataReader::~VolumePixelDataReader()
{
}

void VolumePixelDataReader::setFrameNumbers(const QList<int> &frameNumbers)
{
    m_frameNumbers = frameNumbers;
}

VolumePixelData* VolumePixelDataReader::getVolumePixelData()
{
    return m_volumePixelData;
}

} 

// tune-pass-85

// tune-pass-180

// tune-pass-296

// tune-pass-481

// tune-pass-575

// tune-pass-705

// tune-pass-761
