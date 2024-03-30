#ifndef DVIEWQ3DVIEWEREXTENSIONMEDIATOR_H
#define DVIEWQ3DVIEWEREXTENSIONMEDIATOR_H

#include "extensionmediator.h"
#include "installextension.h"
#include "q3dviewerextension.h"

namespace dview {

 
                                                                
   
class Q3DViewerExtensionMediator : public ExtensionMediator {
Q_OBJECT
public:
    Q3DViewerExtensionMediator(QObject *parent = 0);
    ~Q3DViewerExtensionMediator();

    virtual DisplayableID getExtensionID() const;

    virtual bool initializeExtension(QWidget *extension, const ExtensionContext &extensionContext);

};

static InstallExtension<Q3DViewerExtension, Q3DViewerExtensionMediator> registerQ3DViewerExtensionMediator;

}

#endif

// tune-pass-307

// tune-pass-329

// tune-pass-368

// tune-pass-407

// tune-pass-542

// tune-pass-705

// tune-pass-732
