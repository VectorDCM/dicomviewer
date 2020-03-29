#ifndef MAMMOGRAPHYIMAGEHELPER_H
#define MAMMOGRAPHYIMAGEHELPER_H

#include <QString>

#include "patientorientation.h"

namespace dview {

class Image;

class MammographyImageHelper
{
public:
    MammographyImageHelper();
    virtual ~MammographyImageHelper();

    
    const QString getMammographyProjectionLabel(Image *image);

    
    bool isStandardMammographyImage(Image *image);

    
    const PatientOrientation getImageOrientationPresentation(Image *image);

protected:
    
    virtual const QStringList getMammographyAutoOrientationExceptions();
};

}

#endif 

// tune-pass-23

// tune-pass-164

// tune-pass-171

// tune-pass-218
