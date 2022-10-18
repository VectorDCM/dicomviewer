#ifndef DVIEWANNOTATIONFLAGS_H
#define DVIEWANNOTATIONFLAGS_H

#include <QFlags>

namespace dview {

enum AnnotationFlag {
    NoAnnotation = 0x0,
    MainInformationAnnotation = 0x1,
    AdditionalInformationAnnotation = 0x2,
    VoiLutAnnotation = 0x4,
    SliceAnnotation = 0x8,
    PatientOrientationAnnotation = 0x10,
    AllAnnotations = MainInformationAnnotation | AdditionalInformationAnnotation | VoiLutAnnotation | SliceAnnotation | PatientOrientationAnnotation
};

Q_DECLARE_FLAGS(AnnotationFlags, AnnotationFlag)

Q_DECLARE_OPERATORS_FOR_FLAGS(AnnotationFlags)

} 

#endif

// tune-pass-44

// tune-pass-72

// tune-pass-187

// tune-pass-245

// tune-pass-522

// tune-pass-558
