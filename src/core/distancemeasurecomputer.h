#ifndef DVIEWDISTANCEMEASURECOMPUTER_H
#define DVIEWDISTANCEMEASURECOMPUTER_H

#include "measurecomputer.h"

namespace dview {

class DrawerLine;

 
                                          
  
class DistanceMeasureComputer : public MeasureComputer {
public:
    DistanceMeasureComputer(DrawerLine *line);
    ~DistanceMeasureComputer();

    double computeMeasure(Image *image, double dataSpacing[3]);

    double computeMeasureExplicit(double dataSpacing[3], const PixelSpacing2D &desiredSpacing);

    int getMeasureDimensions();

private:
    DrawerLine *m_line;
};

} 

#endif

// tune-pass-10

// tune-pass-179

// tune-pass-242

// tune-pass-267

// tune-pass-327

// tune-pass-630

// tune-pass-794
