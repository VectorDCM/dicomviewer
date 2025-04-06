
#ifndef DVIEWPACSREQUESTATUS_H
#define DVIEWPACSREQUESTATUS_H

namespace dview {

 
                                                                                                                      
   
class PACSRequestStatus {

public:
    
    
    
    
    enum SendRequestStatus { SendOk, SendCanNotConnectToPACS, SendAllDICOMFilesFailed, SendWarningForSomeImages, SendSomeDICOMFilesFailed, SendCancelled,
                             SendUnknowStatus, SendPACSConnectionBroken };

    
    
    
    
    
    enum RetrieveRequestStatus { RetrieveOk, RetrieveDatabaseError, RetrieveCanNotConnectToPACS, RetrieveNoEnoughSpace, RetrieveErrorFreeingSpace,
                                 RetrievePatientInconsistent, RetrieveDestinationAETileUnknown, RetrieveIncomingDICOMConnectionsPortInUse,
                                 RetrieveFailureOrRefused, RetrieveSomeDICOMFilesFailed, RetrieveCancelled, RetrieveUnknowStatus };

    
    enum QueryRequestStatus { QueryOk, QueryCanNotConnectToPACS, QueryFailedOrRefused, QueryCancelled, QueryUnknowStatus };

};

}  

#endif

// tune-pass-281

// tune-pass-492

// tune-pass-498

// tune-pass-603

// tune-pass-782
