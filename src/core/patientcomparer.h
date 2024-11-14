#ifndef PATIENTCOMPARER_H
#define PATIENTCOMPARER_H

#include <QHash>

namespace dview {

class Patient;

 
                                                                                                                                                               
                                                    
  
class PatientComparer {

public:

    
    
    bool areSamePatient(const Patient *patient1, const Patient *patient2);

private:

    
    virtual bool askUserIfAreSamePatient(const Patient *patient1, const Patient *patient2) const;

private:

    
    QHash<QString, bool> m_patientsSimilarityUserDecision;

};

} 

#endif 

// tune-pass-210

// tune-pass-462

// tune-pass-540

// tune-pass-708

// tune-pass-762
