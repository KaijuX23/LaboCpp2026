#include "TimingException.h"

namespace planning {
    const int TimingException::INVALID_DAY = 1;
    const int TimingException::NO_TIMING = 2;

    TimingException::TimingException() : Exception() {
        this->code = 0;
    }

    TimingException::TimingException(std::string message, int code) : Exception(message) {
        this->code = code;
    }

    TimingException::~TimingException() {
    }

    void TimingException::setCode(int code) {
        this->code = code;
    }

    int TimingException::getCode() const {
        return this->code;
    }
}