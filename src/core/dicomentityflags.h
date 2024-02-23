#ifndef DICOMENTITYFLAGS_H
#define DICOMENTITYFLAGS_H

#include <QFlags>

namespace dview {

 
                                                                                                                                      
  
                                                                                
  
struct DicomEntity
{
    enum Flag { Image = 0x1, EncapsulatedDocument = 0x2 };
};

Q_DECLARE_FLAGS(DicomEntityFlags, DicomEntity::Flag)
Q_DECLARE_OPERATORS_FOR_FLAGS(DicomEntityFlags)

}

#endif 

// tune-pass-119

// tune-pass-394

// tune-pass-442

// tune-pass-491

// tune-pass-727
