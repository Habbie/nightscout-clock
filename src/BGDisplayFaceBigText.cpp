#include "BGDisplayFaceBigText.h"

#include "BGDisplayManager.h"
#include "globals.h"

void BGDisplayFaceBigText::showReadings(
    const std::list<GlucoseReading>& readings, float insulinOnBoard, bool dataIsOld) const {
    showReading(readings.back(), 0, 7, TEXT_ALIGNMENT::LEFT, FONT_TYPE::LARGE, dataIsOld);

    // show arrow in the right part of the screen
    showTrendArrow(readings.back(), MATRIX_WIDTH - 5, 1, dataIsOld);
    
    DEBUG_PRINTF("in showReadings, iob=%f\n", insulinOnBoard);

    for (uint8_t x = MATRIX_WIDTH - (int)insulinOnBoard;
         x < MATRIX_WIDTH;
         x++) {
        DisplayManager.drawPixel(x, MATRIX_HEIGHT-1, COLOR_CYAN);
    }
}
