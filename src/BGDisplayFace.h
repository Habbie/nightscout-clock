#ifndef BGDISPLAYFACE_H
#define BGDISPLAYFACE_H

#include <list>

#include "BGSource.h"
#include "DisplayManager.h"
#include "SettingsManager.h"
#include "enums.h"

// TODO: replace first arg to showReadings with a 'readings' object that contains the list of glucose readings -and- can contain other things (like IoB, CoB)

class BGDisplayFace {
public:
    virtual void showReadings(
        const std::list<GlucoseReading>& readings, float insulinOnBoard = -1, bool dataIsOld = false) const = 0;
    virtual void showNoData() const;
};

#endif