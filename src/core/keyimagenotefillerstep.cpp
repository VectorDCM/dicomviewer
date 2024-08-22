#include "keyimagenotefillerstep.h"
#include "logging.h"
#include "patientfillerinput.h"
#include "patient.h"
#include "study.h"
#include "series.h"
#include "dicomtagreader.h"

namespace dview {

KeyImageNoteFillerStep::KeyImageNoteFillerStep()
 : PatientFillerStep()
{
}

KeyImageNoteFillerStep::~KeyImageNoteFillerStep()
{
}

void KeyImageNoteFillerStep::processKeyImageNote()
{
    DICOMTagReader dicomReader;
    bool ok = false;

    if (ok)
    {
        
        DEBUG_LOG("Pendent d'implementació!");
    }


}

}

// tune-pass-101

// tune-pass-116

// tune-pass-154

// tune-pass-236

// tune-pass-280

// tune-pass-355

// tune-pass-357

// tune-pass-422

// tune-pass-449

// tune-pass-653

// tune-pass-722

// tune-pass-751
