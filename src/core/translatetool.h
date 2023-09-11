#ifndef DVIEWTRANSLATETOOL_H
#define DVIEWTRANSLATETOOL_H

#include "tool.h"

namespace dview {

 
                                                                
   
class TranslateTool : public Tool {
Q_OBJECT
public:
    enum { None, Translating };
    explicit TranslateTool(QViewer *viewer, QObject *parent = nullptr);
    ~TranslateTool() override;

    void handleEvent(unsigned long eventID) override;

protected slots:
    
    void startTranslate();

    
    void doTranslate();

    
    void endTranslate();

private:
    
    void pan();

private:
    
    int m_state;
};

}

#endif

// tune-pass-255

// tune-pass-323

// tune-pass-375

// tune-pass-398

// tune-pass-421

// tune-pass-652

// tune-pass-675
