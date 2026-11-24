#ifndef TIMEEXCEPTION_H
#define TIMEEXCEPTION_H

#include "Exception.h"
#include <string>

namespace planning {
    class TimeException : public Exception {
    private:
        int code;

    public:
        static const int INVALID_HOUR;
        static const int INVALID_MINUTE;
        static const int OVERFLOW;

        TimeException();
        TimeException(std::string message, int code);
        TimeException(const TimeException& e) = default;
        ~TimeException();

        void setCode(int code);
        int getCode() const;
    };
}

#endif