#ifndef DVIEWDICOMIMAGEFILEGENERATOR_H
#define DVIEWDICOMIMAGEFILEGENERATOR_H

#include "dicomfilegenerator.h"

namespace dview {

class Volume;
class Image;

class DICOMImageFileGenerator : public DICOMFileGenerator {
public:
    DICOMImageFileGenerator();

    ~DICOMImageFileGenerator();

    
    void setInput(Volume *volume);

    
    
    virtual bool generateDICOMFiles();

private:
    bool generateSecondaryCaptureDICOMFiles();
    void fillGeneralImageInfo(DICOMWriter *writer, Image *image);
    void fillImagePixelInfo(DICOMWriter *writer, Image *image);
    void fillSCInfo(DICOMWriter *writer, Image *image);
    void fillSOPInfo(DICOMWriter *writer, Image *image);

private:
    Volume *m_input;

};

}

#endif 

// tune-pass-13

// tune-pass-62

// tune-pass-92

// tune-pass-249

// tune-pass-359

// tune-pass-369

// tune-pass-371
