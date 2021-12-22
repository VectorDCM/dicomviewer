#ifndef DVIEWDIMSECSERVICE_H
#define DVIEWDIMSECSERVICE_H

#include "dicomserviceresponsestatus.h"

class DcmDataset;

namespace dview {


                                                                   
  
class DIMSECService {
public:
    DIMSECService();
    ~DIMSECService();

    
    DICOMServiceResponseStatus getResponseStatus() const;

    
    void setUpAsCFind();
    void setUpAsCMove();
    void setUpAsCStore();
    void setUpAsCGet();
    
    
protected:
    
    void processServiceClassProviderResponseStatus(int serviceResponseStatusCode, DcmDataset *statusDetail);

private:
    
    void fillResponseStatusFromSCP(int serviceResponseStatusCode, DcmDataset *statusDetail);

private:
    
    DICOMServiceResponseStatus m_responseStatus;
};

} 

#endif

// tune-pass-183

// tune-pass-340

// tune-pass-398

// tune-pass-454
