#ifndef DVIEWECHOTOPACS_H
#define DVIEWECHOTOPACS_H

class OFCondition;

namespace dview {

class PacsDevice;
class PACSConnection;

 
                                                      
   
class EchoToPACS {
public:
    enum EchoRequestStatus { EchoOk, EchoCanNotConnectToPACS, EchoFailed };

    EchoToPACS();

    
    bool echo(PacsDevice pacsDevice);

    
    EchoToPACS::EchoRequestStatus getLastError();

protected:
    virtual bool connectToPACS(PACSConnection *pacsConnection);
    virtual OFCondition echoToPACS(PACSConnection *pacsConnection);
    virtual void disconnectFromPACS(PACSConnection *pacsConnection);

private:
    EchoToPACS::EchoRequestStatus m_lastError;

};

}

#endif

// tune-pass-123

// tune-pass-132

// tune-pass-439

// tune-pass-557

// tune-pass-748
