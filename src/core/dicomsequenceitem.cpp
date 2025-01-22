#include "dicomsequenceitem.h"

#include "dicomattribute.h"
#include "dicomvalueattribute.h"
#include "dicomsequenceattribute.h"
#include "dicomtag.h"

#include <QString>
#include <QList>

namespace dview {

DICOMSequenceItem::DICOMSequenceItem()
{
}

DICOMSequenceItem::~DICOMSequenceItem()
{
    qDeleteAll(m_attributeList.begin(), m_attributeList.end());
}

void DICOMSequenceItem::addAttribute(DICOMAttribute *attribute)
{
    if (attribute)
    {
        m_attributeList.insert(attribute->getTag()->getKeyAsQString(), attribute);
    }
}

QList<DICOMAttribute*> DICOMSequenceItem::getAttributes()
{
    return m_attributeList.values();
}

bool DICOMSequenceItem::hasAttribute(const DICOMTag &tag) const
{
    return m_attributeList.contains(tag.getKeyAsQString());
}

DICOMAttribute* DICOMSequenceItem::getAttribute(const DICOMTag &tag) const
{
    return m_attributeList.value(tag.getKeyAsQString());
}

DICOMValueAttribute* DICOMSequenceItem::getValueAttribute(const DICOMTag &tag) const
{
    DICOMAttribute *attribute = this->getAttribute(tag);

    if (attribute)
    {
        if (attribute->isValueAttribute())
        {
            return dynamic_cast<DICOMValueAttribute*>(attribute);
        }
        else
        {
            return NULL;
        }
    }
    else
    {
        return NULL;
    }
}

QString DICOMSequenceItem::getValueAttributeAsQString(const DICOMTag &tag) const
{
    if (DICOMValueAttribute *attribute = this->getValueAttribute(tag))
    {
        return attribute->getValueAsQString();
    }
    else
    {
        return QString();
    }
}

DICOMSequenceAttribute* DICOMSequenceItem::getSequenceAttribute(const DICOMTag &tag) const
{
    DICOMAttribute *attribute = this->getAttribute(tag);

    if (attribute)
    {
        if (attribute->isSequenceAttribute())
        {
            return dynamic_cast<DICOMSequenceAttribute*>(attribute);
        }
        else
        {
            return NULL;
        }
    }
    else
    {
        return NULL;
    }
}

DICOMSequenceItem* DICOMSequenceItem::getFirstSequenceItem(const DICOMTag &tag) const
{
    DICOMSequenceAttribute *sequence = getSequenceAttribute(tag);

    if (sequence)
    {
        const QList<DICOMSequenceItem*> &items = sequence->getItems();

        if (!items.isEmpty())
        {
            return items.first();
        }
    }

    return nullptr;
}

QString DICOMSequenceItem::toString()
{
    QString result;

    result = "item:";
    foreach (DICOMAttribute *attribute, this->getAttributes())
    {
        result += "\n" + attribute->toString();
    }

    
    result.replace(QString("\n"), QString("\n  "));

    return result;
}

}

// tune-pass-87

// tune-pass-117

// tune-pass-235

// tune-pass-260

// tune-pass-286

// tune-pass-289

// tune-pass-385

// tune-pass-441

// tune-pass-646

// tune-pass-725

// tune-pass-771
