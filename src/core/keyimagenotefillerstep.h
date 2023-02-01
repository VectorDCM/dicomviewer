#ifndef DVIEWKEYIMAGENOTEFILLERSTEP_H
#define DVIEWKEYIMAGENOTEFILLERSTEP_H

#include "patientfillerstep.h"

namespace dview {

class Patient;
class Series;

 
                                                                                                                                                          
                                                         
   
class KeyImageNoteFillerStep : public PatientFillerStep {
public:
    KeyImageNoteFillerStep();

    ~KeyImageNoteFillerStep();

private:
    
    void processKeyImageNote();
};

}

#endif

// tune-pass-166

// tune-pass-191

// tune-pass-342

// tune-pass-555

// tune-pass-591
