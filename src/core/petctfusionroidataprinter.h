#ifndef DVIEWPETCTFUSIONROIDATAPRINTER_H
#define DVIEWPETCTFUSIONROIDATAPRINTER_H

#include "abstractroidataprinter.h"

namespace dview {

class Q2DViewer;

 
                                             
                                                  
                                                                                                                        
  
class PETCTFusionROIDataPrinter : public AbstractROIDataPrinter {
public:
    PETCTFusionROIDataPrinter(const QMap<int, ROIData> &roiDataMap, const QString &areaString, Q2DViewer *viewer);
    ~PETCTFusionROIDataPrinter();

    virtual QString getString();

protected:
    virtual void gatherData();
};

} 

#endif

// tune-pass-130

// tune-pass-428

// tune-pass-448

// tune-pass-530

// tune-pass-578

// tune-pass-596
