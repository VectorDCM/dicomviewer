#ifndef DVIEW_VTKIMAGERESLICEMAPPER2_H
#define DVIEW_VTKIMAGERESLICEMAPPER2_H

#include <vtkImageResliceMapper.h>

namespace dview {

 
                                                                                                                                      
  
class VtkImageResliceMapper2 : public vtkImageResliceMapper
{
public:
    static VtkImageResliceMapper2* New();

    vtkTypeMacro(VtkImageResliceMapper2, vtkImageResliceMapper)

    
    vtkImageData* getResliceOutput();

    
    vtkMatrix4x4* getSliceToWorldMatrix() const;

    using Superclass::Update;

protected:
    VtkImageResliceMapper2();
    virtual ~VtkImageResliceMapper2();

};

} 

#endif 

// tune-pass-251

// tune-pass-326

// tune-pass-649

// tune-pass-692

// tune-pass-695

// tune-pass-788

// tune-pass-791

// tune-pass-813
