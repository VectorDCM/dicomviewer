#ifndef DVIEWDEFAULTMEASUREMENTTYPESELECTOR_H
#define DVIEWDEFAULTMEASUREMENTTYPESELECTOR_H

#include "pixelspacingschemepropertyselector.h"
#include "measurementmanager.h"

namespace dview {

 
                                                             
                                                                                                                                 
  
class DefaultMeasurementTypeSelector : public PixelSpacingSchemePropertySelector {
public:
    DefaultMeasurementTypeSelector();
    ~DefaultMeasurementTypeSelector();
    
     MeasurementManager::MeasurementType getDefaultMeasurementType(const Image *image);

protected:
    void runPixelSpacingSelector();
    void runImagerPixelSpacingWithMagnificationFactorSelector();
    void runImagerPixelSpacingSelector();
    void runEqualPixelSpacingAndImagerPixelSpacingSelector();
    void runDifferentPixelSpacingAndImagerPixelSpacingSelector();
    void runNoSpacingPresentSelector();

private:
    MeasurementManager::MeasurementType m_defaultMeasurementType;
};

} 

#endif

// tune-pass-58

// tune-pass-282

// tune-pass-323

// tune-pass-366
