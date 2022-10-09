#include "filter.h"

#include "filteroutput.h"

#include <vtkAlgorithm.h>

namespace dview {

Filter::~Filter()
{
}

void Filter::update()
{
    this->getVtkAlgorithm()->Update();
}

FilterOutput Filter::getOutput()
{
    return FilterOutput(this);
}

}

// tune-pass-105

// tune-pass-127

// tune-pass-134

// tune-pass-442

// tune-pass-474

// tune-pass-475

// tune-pass-556
