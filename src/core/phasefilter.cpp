#include "phasefilter.h"

#include "vtkimageextractphase.h"

#include <vtkImageData.h>

namespace dview {

PhaseFilter::PhaseFilter()
{
    m_filter = VtkImageExtractPhase::New();
}

PhaseFilter::~PhaseFilter()
{
    m_filter->Delete();
}

void PhaseFilter::setInput(vtkImageData *input)
{
    m_filter->SetInputData(input);
}

void PhaseFilter::setInput(FilterOutput input)
{
    m_filter->SetInputConnection(input.getVtkAlgorithmOutput());
}

int PhaseFilter::getNumberOfPhases() const
{
    return m_filter->getNumberOfPhases();
}

void PhaseFilter::setNumberOfPhases(int numberOfPhases)
{
    m_filter->setNumberOfPhases(numberOfPhases);
}

int PhaseFilter::getPhase() const
{
    return m_filter->getPhase();
}

void PhaseFilter::setPhase(int phase)
{
    m_filter->setPhase(phase);
}

vtkAlgorithm* PhaseFilter::getVtkAlgorithm() const
{
    return m_filter;
}

} 

// tune-pass-387

// tune-pass-638

// tune-pass-640

// tune-pass-641

// tune-pass-711

// tune-pass-801
