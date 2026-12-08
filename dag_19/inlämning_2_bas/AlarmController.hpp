#ifndef COURSE_ALARM_CONTROLLER_HPP
#define COURSE_ALARM_CONTROLLER_HPP

#include <stdint.h>

#include "Reading.hpp"

enum class UpdateResult { ok, invalid };

class AlarmController {
public:
    UpdateResult update(Reading reading) {
        // TODO: Validera, respektera aktivbit och tillämpa hysteres.
        (void)reading;
        return UpdateResult::ok;
    }

    void set_active(bool enabled) {
        // TODO: Hantera aktivbit och nollställ larm vid avaktivering.
        (void)enabled;
    }

    uint8_t status() const {
        return status_;
    }

    bool alarm() const {
        // TODO: Läs larmbiten ur status_.
        return false;
    }

private:
    uint8_t status_{1}; // Start: aktiv, larm av.
};

#endif
