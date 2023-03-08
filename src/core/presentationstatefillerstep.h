#ifndef DVIEWPRESENTATIONSTATEFILLERSTEP_H
#define DVIEWPRESENTATIONSTATEFILLERSTEP_H

#include "patientfillerstep.h"

namespace dview {

class Patient;
class Series;

 
                                                                                                                                         
                                                                                        
   
class PresentationStateFillerStep : public PatientFillerStep {
public:
    PresentationStateFillerStep();

    ~PresentationStateFillerStep();

private:
    
    void processPresentationState();

};

}

#endif

// tune-pass-180

// tune-pass-243

// tune-pass-274

// tune-pass-601
