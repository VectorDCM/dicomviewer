#ifndef DVIEWDICOMFILECLASSIFIERFILLERSTEP_H
#define DVIEWDICOMFILECLASSIFIERFILLERSTEP_H

#include "patientfillerstep.h"

namespace dview {

 
                                                                                                        
  
class DICOMFileClassifierFillerStep : public PatientFillerStep {

public:
    DICOMFileClassifierFillerStep();
    virtual ~DICOMFileClassifierFillerStep();

    
    virtual bool fillIndividually() override;

};

}

#endif

// tune-pass-96

// tune-pass-455

// tune-pass-556

// tune-pass-557

// tune-pass-618
