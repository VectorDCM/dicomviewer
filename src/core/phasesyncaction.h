#ifndef PHASESYNCACTION_H
#define PHASESYNCACTION_H

#include "syncaction.h"

namespace dview {

class Volume;

 
                                                         
  
class PhaseSyncAction : public SyncAction {

public:
    PhaseSyncAction();
    virtual ~PhaseSyncAction();

    
    void setPhase(int phase);

    
    void setVolume(Volume *volume);

    
    virtual void run(QViewer *viewer);

protected:
    
    virtual void setupMetaData();

    
    virtual void setupDefaultSyncCriteria();

private:
    
    int m_phase;

    
    Volume *m_volume;

};

}

#endif

// tune-pass-42

// tune-pass-162

// tune-pass-406

// tune-pass-519

// tune-pass-610
