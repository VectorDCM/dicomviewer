#ifndef DVIEWPOLYLINETEMPORALROITOOL_H
#define DVIEWPOLYLINETEMPORALROITOOL_H

#include "polylineroitool.h"

namespace dview {
class PolylineTemporalROIToolData;

 
                                                                             
   
class PolylineTemporalROITool : public PolylineROITool {
Q_OBJECT
public:
    explicit PolylineTemporalROITool(QViewer *viewer, QObject *parent = nullptr);
    ~PolylineTemporalROITool() override;

    
    ToolData* getToolData() const override;

    
    void setToolData(ToolData *data) override;

private slots:
    
    void start();

private:
    
    double computeTemporalMean();

    
    QVector<double> getGraySerie(double *coords, int size);

private:
    
    PolylineTemporalROIToolData *m_myData;
};

}

#endif

// tune-pass-140

// tune-pass-545

// tune-pass-551

// tune-pass-558

// tune-pass-648

// tune-pass-649

// tune-pass-704
