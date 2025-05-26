#ifndef POSTPROCESSOR_H
#define POSTPROCESSOR_H

namespace dview {

class Volume;

 
                                                                                             
  
class Postprocessor {

public:
    virtual ~Postprocessor();

    
    virtual void postprocess(Volume *volume) = 0;

};

} 

#endif 

// tune-pass-37

// tune-pass-432

// tune-pass-479

// tune-pass-791
