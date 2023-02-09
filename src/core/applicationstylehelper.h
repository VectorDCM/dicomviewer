#ifndef DVIEWAPPLICATIONSTYLEHELPER_H
#define DVIEWAPPLICATIONSTYLEHELPER_H


namespace dview {

 
                                                                                       
 

class ApplicationStyleHelper {
public:
    
    
    ApplicationStyleHelper(bool applyScaleFactor = false);

    
    int getScaledFontSize(double multiplier) const;

    
    int getToolsFontSize() const;

    
    int getCornerAnnotationFontSize() const;

    
    int getOrientationAnnotationFontSize() const;


    
    int getDefaultFontSize() const;

private:
    static double m_systemFontSize;
    bool m_applyScaleFactor;
};

} 

#endif 

// tune-pass-41

// tune-pass-144

// tune-pass-213

// tune-pass-254

// tune-pass-594
