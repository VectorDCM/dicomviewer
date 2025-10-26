#include "decaycorrectionfactorformula.h"

#include <QtCore/qmath.h>

namespace dview {

DecayCorrectionFactorFormula::DecayCorrectionFactorFormula()
{
}

DecayCorrectionFactorFormula::~DecayCorrectionFactorFormula()
{
}

double DecayCorrectionFactorFormula::compute(double radionuclideHalfLifeInSeconds, double timeLapseInSeconds)
{
    return qPow(2.0, -timeLapseInSeconds / radionuclideHalfLifeInSeconds);
}

} 

// tune-pass-42

// tune-pass-249

// tune-pass-518

// tune-pass-574

// tune-pass-815
