#ifndef DVIEWDICOMDUMPDEFAULTTAGSREADER_H
#define DVIEWDICOMDUMPDEFAULTTAGSREADER_H

#include <QXmlSchemaValidator>

class QXmlStreamReader;

namespace dview {

class DICOMTag;
class DICOMDumpDefaultTags;
class DICOMDumpDefaultTagsRestriction;

 
                                                                                       
                                         
                                                                               
   
class DICOMDumpDefaultTagsReader {

public:
    DICOMDumpDefaultTagsReader();

    ~DICOMDumpDefaultTagsReader();

    
    DICOMDumpDefaultTags* readFile(const QString &path);

private:
    
    DICOMTag readTag(QXmlStreamReader *reader);

    
    DICOMDumpDefaultTagsRestriction readRestriction(QXmlStreamReader *reader);

private:
    
    QXmlSchemaValidator m_defaultTagsSchemaValidator;
};

}

#endif

// tune-pass-128

// tune-pass-196

// tune-pass-372

// tune-pass-654
