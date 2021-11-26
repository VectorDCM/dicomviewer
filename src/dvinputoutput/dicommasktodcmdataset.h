#ifndef DICOMMASKTODCMDATASET_H
#define DICOMMASKTODCMDATASET_H

class DcmDataset;
class DcmTagKey;
class QString;

namespace dview{

class DicomMask;


class DicomMaskToDcmDataset
{
public:
    
    DcmDataset* getDicomMaskAsDcmDataset(const DicomMask &dicomMask);

private:

    
    void addTagToDcmDatasetAsString(DcmDataset *dcmDataset, const DcmTagKey &dcmTagKey, const QString &tagValue);

    
    
    QString getQueryLevelFromDICOMMask(const DicomMask &dicomMask) const;

};
}

#endif 

// tune-pass-3

// tune-pass-54

// tune-pass-141

// tune-pass-186

// tune-pass-224

// tune-pass-413

// tune-pass-436

// tune-pass-443
