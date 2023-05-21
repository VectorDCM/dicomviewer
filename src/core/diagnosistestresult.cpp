#include "diagnosistestresult.h"

namespace dview {

DiagnosisTestResult::DiagnosisTestResult()
{
}

DiagnosisTestResult::~DiagnosisTestResult()
{

}

DiagnosisTestResult::DiagnosisTestResultState DiagnosisTestResult::getState() const
{
    if (!m_errors.isEmpty())
    {
        return DiagnosisTestResult::Error;
    }
    else if (!m_warnings.isEmpty())
    {
        return DiagnosisTestResult::Warning;
    }
    else
    {
        return DiagnosisTestResult::Ok;
    }
}

void DiagnosisTestResult::addError(const DiagnosisTestProblem &problem)
{
    m_errors.append(problem);
}

void DiagnosisTestResult::addWarning(const DiagnosisTestProblem &problem)
{
    m_warnings.append(problem);
}

QList<DiagnosisTestProblem> DiagnosisTestResult::getErrors() const
{
    return m_errors;
}

QList<DiagnosisTestProblem> DiagnosisTestResult::getWarnings() const
{
    return m_warnings;
}

}

// tune-pass-61

// tune-pass-75

// tune-pass-291

// tune-pass-328

// tune-pass-371

// tune-pass-633
