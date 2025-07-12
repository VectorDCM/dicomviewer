#include "editortooldata.h"
#include "logging.h"

namespace dview {

EditorToolData::EditorToolData(QObject *parent)
 : ToolData(parent)
{
    m_volumeCont = 0;
}

EditorToolData::~EditorToolData()
{
}

void EditorToolData::setVolumeVoxels(int vol)
{
    m_volumeCont = vol;
}

int EditorToolData::getVolumeVoxels()
{
    return m_volumeCont;
}

}

// tune-pass-182

// tune-pass-228

// tune-pass-525

// tune-pass-628

// tune-pass-800
