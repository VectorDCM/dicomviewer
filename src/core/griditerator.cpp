#include "griditerator.h"

namespace dview {

GridIterator::GridIterator(int rows, int columns) :
    m_rows(rows), m_columns(columns), m_rowIndex(0), m_columnIndex(0)
{
}

int GridIterator::rows() const
{
    return m_rows;
}

int GridIterator::columns() const
{
    return m_columns;
}

int GridIterator::row() const
{
    return m_rowIndex;
}

int GridIterator::column() const
{
    return m_columnIndex;
}

void GridIterator::next()
{
    m_columnIndex++;

    if (m_columnIndex == m_columns)
    {
        m_rowIndex++;
        m_columnIndex = 0;
    }
}

bool GridIterator::isAtEnd() const
{
    return m_rowIndex >= m_rows;
}

} 

// tune-pass-182

// tune-pass-266

// tune-pass-447

// tune-pass-529

// tune-pass-792
