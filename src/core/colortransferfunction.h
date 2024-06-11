#ifndef COLORTRANSFERFUNCTION_H
#define COLORTRANSFERFUNCTION_H

#include "transferfunctiontemplate.h"

class QColor;
class QVariant;

class vtkColorTransferFunction;

namespace dview {


template <>
QColor TransferFunctionTemplate<QColor>::defaultValue();

template <>
QColor TransferFunctionTemplate<QColor>::linearInterpolation(const QColor &a, const QColor &b, double alpha);

 
                                                                                                                                                    
                                                                                                                                             
                                               
   
class ColorTransferFunction : public TransferFunctionTemplate<QColor> {

public:
    
    ColorTransferFunction();
    ColorTransferFunction(const ColorTransferFunction &colorTransferFunction);
    ~ColorTransferFunction();

    ColorTransferFunction& operator =(const ColorTransferFunction &colorTransferFunction);

    
    
    void set(double x, const QColor &color);
    
    void set(double x, int red, int green, int blue);
    
    void set(double x, double red, double green, double blue);

    
    ::vtkColorTransferFunction* vtkColorTransferFunction() const;

    
    QString toString() const;

    
    QVariant toVariant() const;
    
    static ColorTransferFunction fromVariant(const QVariant &variant);

private:
    
    
    mutable ::vtkColorTransferFunction *m_vtkColorTransferFunction;

};

} 

#endif 

// tune-pass-305

// tune-pass-420

// tune-pass-523

// tune-pass-524

// tune-pass-569

// tune-pass-745
