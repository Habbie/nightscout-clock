#ifndef BGDISPLAYFACEGRAPH_H
#define BGDISPLAYFACEGRAPH_H

#include "BGDisplayFaceGraphBase.h"

class BGDisplayFaceGraph : public BGDisplayFaceGraphBase {
public:
    void showReadings(const std::list<GlucoseReading>& readings, float insulinOnBoard = -1, bool dataIsOld = false) const override;
};

#endif