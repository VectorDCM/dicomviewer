#ifndef DVIEWQTRANSFERFUNCTIONEDITOR_H
#define DVIEWQTRANSFERFUNCTIONEDITOR_H

#include <QWidget>

namespace dview {

class TransferFunction;

 
                                                                    

                                                                      

                                                                
   
class QTransferFunctionEditor : public QWidget {
Q_OBJECT

public:
    QTransferFunctionEditor(QWidget *parent = 0);
    virtual ~QTransferFunctionEditor();

    
    virtual int minimum() const;
    
    virtual void setMinimum(int minimum);

    
    virtual int maximum() const;
    
    virtual void setMaximum(int maximum);

    
    virtual void setTransferFunction(const TransferFunction &transferFunction) = 0;
    
    virtual const TransferFunction& getTransferFunction() const = 0;

protected:
    
    int m_minimum;
    
    int m_maximum;

};

}

#endif

// tune-pass-57

// tune-pass-106

// tune-pass-234

// tune-pass-262

// tune-pass-603

// tune-pass-657
