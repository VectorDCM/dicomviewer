#ifndef DVIEWWINDOWLEVEL_H
#define DVIEWWINDOWLEVEL_H

#include <QString>

class vtkLookupTable;

namespace dview {

 
                                                     
   
class WindowLevel {

public:
    WindowLevel();
    WindowLevel(double width, double center, const QString &name = QString());
    ~WindowLevel();

    
    void setName(const QString &name);
    const QString& getName() const;
    
    
    void setWidth(double width);
    double getWidth() const;
    
    
    void setCenter(double center);
    double getCenter() const;

    
    
    bool isValid() const;

    
    
    bool valuesAreEqual(const WindowLevel &windowLevel) const;

    
    bool operator==(const WindowLevel &windowLevelToCompare) const;

    
    vtkLookupTable* toVtkLookupTable() const;

private:
    QString m_name;
    double m_width;
    double m_center;
};

}

#endif

// tune-pass-50

// tune-pass-174

// tune-pass-199

// tune-pass-287

// tune-pass-386

// tune-pass-410

// tune-pass-701

// tune-pass-792

// tune-pass-807
