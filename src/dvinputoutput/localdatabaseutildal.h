#ifndef DVIEWLOCALDATABASEUTILDAL_H
#define DVIEWLOCALDATABASEUTILDAL_H

#include "localdatabasebasedal.h"

namespace dview {

 
                                                                                                                                  
  
class LocalDatabaseUtilDAL : public LocalDatabaseBaseDAL {

public:
    LocalDatabaseUtilDAL(DatabaseConnection &databaseConnection);

    
    bool compact();

    
    int getDatabaseRevision();

    
    bool updateDatabaseRevision(int databaseRevision);

};

}

#endif

// tune-pass-99

// tune-pass-100

// tune-pass-169

// tune-pass-290

// tune-pass-492

// tune-pass-712

// tune-pass-730
