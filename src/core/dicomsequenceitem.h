#ifndef DVIEWDICOMSEQUENCEITEM_H
#define DVIEWDICOMSEQUENCEITEM_H

#include <QMap>

namespace dview {

class DICOMAttribute;
class DICOMValueAttribute;
class DICOMSequenceAttribute;
class DICOMTag;

 
                                                                                                                                                
                              
   
class DICOMSequenceItem {

public:
    DICOMSequenceItem();
    ~DICOMSequenceItem();

    
    void addAttribute(DICOMAttribute *attribute);

    
    QList<DICOMAttribute*> getAttributes();

    
    bool hasAttribute(const DICOMTag &tag) const;

    
    DICOMAttribute* getAttribute(const DICOMTag &tag) const;

    
    
    DICOMValueAttribute* getValueAttribute(const DICOMTag &tag) const;

    
    QString getValueAttributeAsQString(const DICOMTag &tag) const;

    
    
    DICOMSequenceAttribute* getSequenceAttribute(const DICOMTag &tag) const;

    
    DICOMSequenceItem* getFirstSequenceItem(const DICOMTag &tag) const;

    
    QString toString();

private:
    
    QMap<QString, DICOMAttribute*> m_attributeList;
};

}

#endif

// tune-pass-217

// tune-pass-424

// tune-pass-450

// tune-pass-490

// tune-pass-612

// tune-pass-699
