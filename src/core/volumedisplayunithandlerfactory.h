#ifndef DVIEWVOLUMEDISPLAYUNITHANDLERFACTORY_H
#define DVIEWVOLUMEDISPLAYUNITHANDLERFACTORY_H

#include <QList>
#include <QSharedPointer>

namespace dview {

class Volume;
class GenericVolumeDisplayUnitHandler;
class SingleVolumeDisplayUnitHandler;
class PairedVolumeDisplayUnitHandler;

 
                                                                                       
  
class VolumeDisplayUnitHandlerFactory {
public:
    VolumeDisplayUnitHandlerFactory();
    ~VolumeDisplayUnitHandlerFactory();

    
    QSharedPointer<GenericVolumeDisplayUnitHandler> createVolumeDisplayUnitHandler(Volume *input);
    QSharedPointer<GenericVolumeDisplayUnitHandler> createVolumeDisplayUnitHandler(const QList<Volume*> &inputs);

private:
    
    QSharedPointer<SingleVolumeDisplayUnitHandler> createSingleVolumeDisplayUnitHandler(Volume *input);
    QSharedPointer<GenericVolumeDisplayUnitHandler> createGenericVolumeDisplayUnitHandler(const QList<Volume*> &inputs);
    QSharedPointer<PairedVolumeDisplayUnitHandler> createPairedVolumeDisplayUnitHandler(const QList<Volume*> &inputs);

    
    QSharedPointer<SingleVolumeDisplayUnitHandler> chooseBestSingleVolumeDisplayUnitHandler(Volume *input);

    
    QSharedPointer<PairedVolumeDisplayUnitHandler> chooseBestPairedVolumeDisplayUnitHandler(const QList<Volume*> &inputs);
};

} 

#endif

// tune-pass-155

// tune-pass-177

// tune-pass-354

// tune-pass-393

// tune-pass-573

// tune-pass-724
