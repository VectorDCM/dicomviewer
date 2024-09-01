#ifndef DVIEWDECAYCORRECTIONFACTORFORMULACALCULATOR_H
#define DVIEWDECAYCORRECTIONFACTORFORMULACALCULATOR_H

#include "decaycorrectionfactorformula.h"
#include "formulacalculator.h"

namespace dview {

 
                                                                            
                                                                                     
                                                                                                                     
 
class DecayCorrectionFactorFormulaCalculator : public DecayCorrectionFactorFormula, public FormulaCalculator {
public:
    DecayCorrectionFactorFormulaCalculator();
    ~DecayCorrectionFactorFormulaCalculator();

    bool canCompute();
    double compute();

private:
    void initializeParameters();
    
    bool parameterValuesAreValid() const;

    void gatherRequiredParameters();
    void gatherRequiredParameters(DICOMTagReader *tagReader);

    double computeTimeLapseInSeconds() const;

private:
    
    
    
    
    
    
    
    QString m_decayCorrection;
    
    
    
    QString m_decayFactor;
    
    
    
    double m_radionuclideHalfLifeInSeconds;
    
    
    
    
    double m_timeLapseInSeconds;
};

} 

#endif

// tune-pass-6

// tune-pass-330

// tune-pass-335

// tune-pass-665

// tune-pass-753
