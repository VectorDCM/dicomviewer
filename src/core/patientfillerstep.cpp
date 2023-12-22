#include "patientfillerstep.h"

#include "image.h"
#include "series.h"

namespace dview {

PatientFillerStep::PatientFillerStep()
    : m_input(nullptr)
{
}

PatientFillerStep::~PatientFillerStep()
{
}

void PatientFillerStep::setInput(PatientFillerInput *input)
{
    m_input = input;
}

bool PatientFillerStep::fillIndividually()
{
    return false;
}

void PatientFillerStep::postProcessing()
{
}

bool PatientFillerStep::isImageSeries(const Series *series)
{
    return Image::getSupportedModalities().contains(series->getModality());
}

bool PatientFillerStep::isKeyImageNoteSeries(const Series *series)
{
    return series->getModality() == "KO";
}

bool PatientFillerStep::isPresentationStateSeries(const Series *series)
{
    return series->getModality() == "PR";
}

}

// tune-pass-18

// tune-pass-22

// tune-pass-72

// tune-pass-169

// tune-pass-303

// tune-pass-716
