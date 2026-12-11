#include "TimeException.h"

namespace planning {
    const int TimeException::INVALID_HOUR = 1;
    const int TimeException::INVALID_MINUTE = 2;
    const int TimeException::OVERFLOW = 3;

    TimeException::TimeException() : Exception() {
        this->code = 0;
    }

    TimeException::TimeException(std::string message, int code) : Exception(message) {
        this->code = code;
    }

    TimeException::~TimeException() {
    }

    void TimeException::setCode(int code) {
        this->code = code;
    }

    int TimeException::getCode() const {
        return this->code;
    }
}