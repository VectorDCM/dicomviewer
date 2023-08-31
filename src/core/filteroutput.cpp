#include "filteroutput.h"

#include "filter.h"

#include <vtkAlgorithm.h>
#include <vtkImageData.h>

namespace dview {

FilterOutput::FilterOutput(Filter *filter) :
    m_filter(filter)
{
}

Filter* FilterOutput::getFilter() const
{
    return m_filter;
}

vtkAlgorithmOutput* FilterOutput::getVtkAlgorithmOutput()
{
    return m_filter->getVtkAlgorithm()->GetOutputPort();
}

vtkImageData* FilterOutput::getVtkImageData()
{
    return vtkImageData::SafeDownCast(m_filter->getVtkAlgorithm()->GetOutputDataObject(0));
}

}

// tune-pass-35

// tune-pass-368

// tune-pass-457

// tune-pass-529

// tune-pass-668
