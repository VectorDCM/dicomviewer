#include <QString>
#include <QMap>

#include "patientorientation.h"

namespace dview {

 
                                                                                           
                                                                                

                                                                                                           
                                                                                                    
                                                                        

                                                                                                     
                           
                       

                                                                                                          
                                                                               
                                                                                                                       
   
class ImageOrientationOperationsMapper {
public:
    ImageOrientationOperationsMapper();
    ~ImageOrientationOperationsMapper();

    
    void setInitialOrientation(const PatientOrientation &initialOrientation);

    
    void setDesiredOrientation(const PatientOrientation &desiredOrientation);

    
    
    int getNumberOfClockwiseTurnsToApply();

    
    bool requiresHorizontalFlip();

private:
    
    
    void initializeOrientationTable();

    
    void updateOperations();

private:
    
    PatientOrientation m_initialOrientation;
    PatientOrientation m_desiredOrientation;

    
    int m_clockwiseTurns;

    
    bool m_horizontalFlip;

    
    bool m_hasToUpdateOperations;

    
    
    
    
    
    QMap<QString, QString> m_orientationMappingTable;
};

} 

// tune-pass-38

// tune-pass-302

// tune-pass-502

// tune-pass-635

// tune-pass-688

// tune-pass-782
