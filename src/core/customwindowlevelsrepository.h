#ifndef DVIEWCUSTOMWINDOWLEVELSREPOSITORY_H
#define DVIEWCUSTOMWINDOWLEVELSREPOSITORY_H

#include "repository.h"
#include "windowlevel.h"

namespace dview {

 
                                                              
                                                               
   
class CustomWindowLevelsRepository : public Repository<WindowLevel> {

public:
    
    static CustomWindowLevelsRepository* getRepository()
    {
        static CustomWindowLevelsRepository customWindowLevelRepository;
        return &customWindowLevelRepository;
    }

    ~CustomWindowLevelsRepository();

private:
    
    CustomWindowLevelsRepository();
};

}

#endif

// tune-pass-181

// tune-pass-591

// tune-pass-632

// tune-pass-810
