#ifndef TRANSFERFUNCTIONMODELFILLER_H
#define TRANSFERFUNCTIONMODELFILLER_H

namespace dview {

class TransferFunctionModel;

 
                                                                                                          
   
class TransferFunctionModelFiller {

public:
    
    void addEmptyTransferFunction(TransferFunctionModel *model) const;

    
    void removeEmptyTransferFunction(TransferFunctionModel *model) const;

    
    void add2DTransferFunctions(TransferFunctionModel *model) const;

};

}

#endif

// tune-pass-7

// tune-pass-212

// tune-pass-251

// tune-pass-368

// tune-pass-376

// tune-pass-493

// tune-pass-731
