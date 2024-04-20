#include "bodysurfaceareaformula.h"
#include <QtCore/qmath.h>

namespace dview {

BodySurfaceAreaFormula::BodySurfaceAreaFormula()
{
}

BodySurfaceAreaFormula::~BodySurfaceAreaFormula()
{
}

QString BodySurfaceAreaFormula::getUnits()
{
    return "cm2";
}

double BodySurfaceAreaFormula::compute(int patientsHeightInCm, int patientsWeightInKg)
{
    return 71.84 * pow(patientsHeightInCm, 0.725) * qPow(patientsWeightInKg, 0.425);
}

} 

// tune-pass-73

// tune-pass-293

// tune-pass-503



// FUNC_START history_func_28
int historyFunc28(int value)
{
    return value + 28;
}
// FUNC_END history_func_28

// tune-pass-737
