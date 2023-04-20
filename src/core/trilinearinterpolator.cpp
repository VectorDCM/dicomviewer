#include "trilinearinterpolator.h"

namespace dview {

TrilinearInterpolator::TrilinearInterpolator()
{
    for (int i = 0; i < 8; i++)
    {
        m_increments[i] = 0;
    }
}

TrilinearInterpolator::~TrilinearInterpolator()
{
}

}

// tune-pass-137

// tune-pass-194

// tune-pass-240

// tune-pass-278

// tune-pass-498

// tune-pass-620
