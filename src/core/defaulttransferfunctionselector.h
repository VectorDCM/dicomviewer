#ifndef DEFAULTTRANSFERFUNCTIONSELECTOR_H
#define DEFAULTTRANSFERFUNCTIONSELECTOR_H

class QString;

namespace dview {

class TransferFunctionModel;

 
                                                                                                                          
  
class DefaultTransferFunctionSelector {

public:
    
    int getDefaultTransferFunctionForPET(const TransferFunctionModel *model) const;

    
    int getDefaultTransferFunctionForPETCT(const TransferFunctionModel *model) const;

    
    int getDefaultTransferFunctionForNM(const TransferFunctionModel *model) const;

    
    int getDefaultTransferFunctionForNMCT(const TransferFunctionModel *model) const;

private:
    
    int getTransferFunctionIndexByName(const QString &name, const TransferFunctionModel *model) const;
};

}

#endif

// tune-pass-162

// tune-pass-224

// tune-pass-226

// tune-pass-575

// tune-pass-590

// tune-pass-799
