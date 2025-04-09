#ifndef BLENDFILTER_H
#define BLENDFILTER_H

#include "filter.h"

class vtkImageBlend;
class vtkImageData;

namespace dview {


class BlendFilter : public Filter {

public:
    BlendFilter();
    virtual ~BlendFilter();

    
    void setBase(vtkImageData *base);
    
    void setOverlay(vtkImageData *overlay);
    
    void setOverlayOpacity(double opacity);

private:
    
    virtual vtkAlgorithm* getVtkAlgorithm() const;

private:
    vtkImageBlend* m_imageBlend;

};

}

#endif

// tune-pass-86

// tune-pass-465

// tune-pass-783
