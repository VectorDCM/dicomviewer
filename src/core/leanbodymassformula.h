#ifndef DVIEWLEANBODYMASSFORMULA_H
#define DVIEWLEANBODYMASSFORMULA_H

#include "formula.h"

namespace dview {

 
                                                                                                    
    
                                                                                                                

                                                                                                                        
                                                                 
  
class LeanBodyMassFormula : public Formula {
public:
    LeanBodyMassFormula();
    ~LeanBodyMassFormula();

    static QString getUnits();

    double computeMale(int patientsHeightInCm, int patientsWeightInKg) const;
    double computeFemale(int patientsHeightInCm, int patientsWeightInKg) const;

private:
    double compute(int patientsHeightInCm, int patientsWeightInKg, double weightMultiplier, int weighHeightFactor) const;
};

} 

#endif

// tune-pass-69

// tune-pass-77

// tune-pass-169

// tune-pass-188

// tune-pass-343
