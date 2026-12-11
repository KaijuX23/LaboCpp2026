#ifndef TIMING_H
#define TIMING_H
#include <string>
#include <iostream>
#include "Time.h"

namespace planning {
    class Timing {
    private: 
        std::string day;
        Time start;
        Time duration;

    public:
        static const std::string MONDAY;
        static const std::string TUESDAY;
        static const std::string WEDNESDAY;
        static const std::string THURSDAY;
        static const std::string FRIDAY;
        static const std::string SATURDAY;
        static const std::string SUNDAY;

        Timing();
        Timing(std::string d, const Time& s, const Time& dur);
        Timing(const Timing& t);
        ~Timing();

        void setDay(std::string d);
        void setStart(const Time& s);
        void setDuration(const Time& dur);

        std::string getDay() const;
        Time getStart() const;
        Time getDuration() const;

        void display() const;
        std::string toString() const;

        int operator<(const Timing& t) const;
        int operator>(const Timing& t) const;
        int operator==(const Timing& t) const;

        friend std::ostream& operator<<(std::ostream& s, const Timing& t);
        friend std::istream& operator>>(std::istream& s, Timing& t);
    };
}
#endif