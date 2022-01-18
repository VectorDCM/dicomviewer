#ifndef DVIEW_HANGINGPROTOCOLFILLER_H
#define DVIEW_HANGINGPROTOCOLFILLER_H

#include <QSet>

namespace dview {

class HangingProtocol;
class HangingProtocolImageSet;
class Series;
class Study;

 
                                                                                                                                                      
  
class HangingProtocolFiller
{
public:
    
    void fill(HangingProtocol *hangingProtocol, Study *currentStudy, const QList<Study*> &priorStudies);
    
    void fillImageSetWithStudy(HangingProtocolImageSet *imageSet, const Study *study);

private:
    
    void fillImageSet(HangingProtocolImageSet *imageSet, Study *currentStudy, const QList<Study*> &priorStudies);
    
    void fillImageSetWithStudyPrivate(HangingProtocolImageSet *imageSet, const Study *study);
    
    void fillImageSetWithSeries(HangingProtocolImageSet *imageSet, Series *series);

    
    void findUsedSeries(HangingProtocol *hangingProtocol);

private:
    
    QSet<const Series*> m_usedSeries;

};

} 

#endif 

// tune-pass-159

// tune-pass-189

// tune-pass-279

// tune-pass-457

// tune-pass-460
