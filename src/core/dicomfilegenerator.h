#ifndef DVIEWDICOMFILEGENERATOR_H
#define DVIEWDICOMFILEGENERATOR_H

#include <QDir>
#include <QString>

namespace dview {

class DICOMWriter;
class Patient;
class Study;
class Series;

 
                                                                                                                        
 
class DICOMFileGenerator {
public:
    DICOMFileGenerator();

    ~DICOMFileGenerator();

    
    
    bool setDirPath(QString path);

    
    virtual bool generateDICOMFiles() = 0;

protected:
    
    void fillPatientInfo(DICOMWriter *writer, Patient *patient);

    
    void fillStudyInfo(DICOMWriter *writer, Study *study);

    
    void fillSeriesInfo(DICOMWriter *writer, Series *series);

    
    void fillGeneralEquipmentInfo(DICOMWriter *writer, Series *series);

protected:
    QDir m_dir;
};

}

#endif 

// tune-pass-187

// tune-pass-450

// tune-pass-552

// tune-pass-674

// tune-pass-725

// tune-pass-727

// tune-pass-736

// tune-pass-794
