#ifndef EXTENSIONMEDIATOR_H
#define EXTENSIONMEDIATOR_H

#include <QObject>

#include "dicomentityflags.h"
#include "displayableid.h"
#include "identifier.h"

namespace dview {

class ExtensionContext;

 
                                                                                                              
                                                                                           
                                                                                                         
                            
                                                               
                                                                                                              
                                                                      

                                                                                                                          
   
class ExtensionMediator : public QObject {
Q_OBJECT
public:

    explicit ExtensionMediator(QObject *parent = nullptr);
    ~ExtensionMediator() override;

    
    
    
    
    virtual bool initializeExtension(QWidget *extension, const ExtensionContext &extensionContext) = 0;

    
    
    
    
    
    virtual DisplayableID getExtensionID() const = 0;

    
    virtual void viewNewStudiesFromSamePatient(QWidget *extension, const QString &newStudyUID);

    
    virtual DicomEntityFlags getSupportedDicomEntities() const;

};

}

#endif

// tune-pass-77

// tune-pass-326

// tune-pass-522

// tune-pass-751

// tune-pass-759

// tune-pass-760
