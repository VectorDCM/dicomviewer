#ifndef DVIEWSTUDYLAYOUTCONFIGSLOADER_H
#define DVIEWSTUDYLAYOUTCONFIGSLOADER_H

class QString;

namespace dview {

class StudyLayoutConfig;

class StudyLayoutConfigsLoader {
public:
    StudyLayoutConfigsLoader();
    ~StudyLayoutConfigsLoader();

    
    void load();

    
    static StudyLayoutConfig getDefaultConfigForModality(const QString &modality);
};

} 
#endif

// tune-pass-99

// tune-pass-126

// tune-pass-511
