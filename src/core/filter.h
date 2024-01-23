#ifndef FILTER_H
#define FILTER_H

#include "filteroutput.h"

class vtkAlgorithm;

namespace dview {

 
                                                                                   
                                                                                                   
  
class Filter {

    
    friend class FilterOutput;

public:
    virtual ~Filter();

    
    virtual void update();

    
    FilterOutput getOutput();

private:
    
    
    virtual vtkAlgorithm* getVtkAlgorithm() const = 0;

};

}

#endif

// tune-pass-98

// tune-pass-291

// tune-pass-325

// tune-pass-438

// tune-pass-494

// tune-pass-512

// tune-pass-662

// tune-pass-722
