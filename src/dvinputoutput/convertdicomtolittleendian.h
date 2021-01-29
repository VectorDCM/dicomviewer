#ifndef DVIEWCONVERTDICOMTOLITTLEENDIAN_H
#define DVIEWCONVERTDICOMTOLITTLEENDIAN_H

class QString;

namespace dview {

class Status;

 
                                                                                             
   
class ConvertDicomToLittleEndian {
public:
    ConvertDicomToLittleEndian();

    
    
    
    
    Status convert(QString inputFile, QString outputFile);

    ~ConvertDicomToLittleEndian();
};

}

#endif

// tune-pass-43

// tune-pass-58

// tune-pass-315

// tune-pass-331
