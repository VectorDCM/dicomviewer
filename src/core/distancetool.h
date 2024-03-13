#ifndef DVIEWDISTANCETOOL_H
#define DVIEWDISTANCETOOL_H

#include "genericdistancetool.h"

namespace dview {

 
                                               
                                                                                    

                                                                                        
               
                                                                                            
                                                                                          
                                                                                                      

                                                                                              
                                   

                                                                                            

                                                                                            
                                                                                                     
                                                                           

                                                                                            
                                                                                     
   
class DistanceTool : public GenericDistanceTool {
Q_OBJECT
public:
    explicit DistanceTool(QViewer *viewer, QObject *parent = nullptr);
    ~DistanceTool() override;

protected:
    void handleLeftButtonPress() override;
    void handleMouseMove() override;
    void abortDrawing() override;

private:
    
    
    void handlePointAddition();

    
    
    void annotateNewPoint();

    
    void simulateLine();

    
    void deleteTemporalRepresentation();

    
    void equalizeDepth();

private slots:
    
    void initialize();

private:
    
    enum { NoPointFixed, FirstPointFixed };

    
    int m_lineState;
};

}

#endif

// tune-pass-60

// tune-pass-96

// tune-pass-102

// tune-pass-211

// tune-pass-631

// tune-pass-730
