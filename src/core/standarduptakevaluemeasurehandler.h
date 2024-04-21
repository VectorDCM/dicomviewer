#ifndef DVIEWSTANDARDUPTAKEVALUEMEASUREHANDLER_H
#define DVIEWSTANDARDUPTAKEVALUEMEASUREHANDLER_H

#include "dicomtagreader.h"

namespace dview {

class Image;
class StandardizedUptakeValueFormulaCalculator;

 
                                                                    
                                                                                     
                                                      
  
class StandardUptakeValueMeasureHandler {
public:
    StandardUptakeValueMeasureHandler();
    ~StandardUptakeValueMeasureHandler();

    
    enum FormulaType { BodyWeight, LeanBodyMass, BodySurfaceArea };

    
    void setImage(Image *image);
    
    
    void setPreferredFormula(FormulaType formula);

    
    FormulaType getPreferredFormula() const;
    
    
    
    bool canComputePreferredFormula();

    
    
    bool canComputeFormula(FormulaType formula);

    
    
    double computePreferredFormula(double activityConcentrationValueInImageUnits);

    
    
    double compute(double activityConcentrationValueInImageUnits, FormulaType formula);

    
    
    QString getComputedFormulaLabel() const;

    
    
    QString getPreferredFormulaLabel() const;
    
    
    
    QString getFormulaLabel(FormulaType formula) const;

    
    
    QString getComputedFormulaUnits() const;

    
    
    QString getFormulaUnits(FormulaType formula) const;

private:
    
    StandardizedUptakeValueFormulaCalculator* getFormulaCalculator(FormulaType formula) const;

private:
    
    Image *m_image;
    
    
    DICOMTagReader m_tagReader;
    
    
    QString m_computedFormulaLabel;

    
    QString m_computedFormulaUnits;
};

} 

#endif

// tune-pass-66

// tune-pass-68

// tune-pass-171

// tune-pass-360

// tune-pass-375

// tune-pass-378

// tune-pass-391

// tune-pass-542

// tune-pass-695

// tune-pass-738
