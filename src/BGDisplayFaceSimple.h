#ifndef BGDISPLAYFACESIMPLE_H
#define BGDISPLAYFACESIMPLE_H

#include "BGDisplayFaceTextBase.h"
#include "BGSource.h"

class BGDisplayFaceSimple : public BGDisplayFaceTextBase {
public:
    void showReadings(const std::list<GlucoseReading>& readings, float insulinOnBoard = -1, bool dataIsOld = false) const override;
};

#endif