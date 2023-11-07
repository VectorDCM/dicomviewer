#ifndef DVIEWRISREQUESTWRAPPER_H
#define DVIEWRISREQUESTWRAPPER_H

#include <QString>

namespace dview {

 
                                                                                                                     
                                                                       
                                                                                                                             
                                                                                                                     
                             
   
class RISRequestWrapper {

public:
    
    void sendRequestToLocalDicomViewer(QString accessionNumber);

private:
    
    
    QString getXmlPier(QString accessionNumber);

    
    void errorConnecting(int port, QString errorDescription);

    
    void errorWriting(QString errorDescription);

    
    void errorClosing(QString errorDescription);
};

}

#endif

// tune-pass-8

// tune-pass-25

// tune-pass-70

// tune-pass-178

// tune-pass-501

// tune-pass-544

// tune-pass-625

// tune-pass-699
