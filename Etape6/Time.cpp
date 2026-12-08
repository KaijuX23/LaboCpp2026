#include "Time.h"
#include "TimeException.h"
#include <iostream>
#include <string>                   

using namespace std;

namespace planning {
    Time::Time() {
        hour = 0;
        minute = 0;
    }

    Time::Time(int h, int m) {
        setHour(h);
        setMinute(m);
    }

    Time::Time(int m) {
        if (m < 0 || m >= 1440) {
            throw TimeException("Depassement d'horaire", TimeException::OVERFLOW);
        }
        hour = m / 60;
        minute = m % 60;
    }

    Time::Time(const Time& t) {
        hour = t.hour;
        minute = t.minute;
    }

    Time::~Time() {
    }

    void Time::setHour(int h) { 
        if (h < 0 || h > 23) {
            throw TimeException("Heure invalide", TimeException::INVALID_HOUR);
        }
        this->hour = h;
    }

    void Time::setMinute(int m) {
        if (m < 0 || m > 59) {
            throw TimeException("Minute invalide", TimeException::INVALID_MINUTE);
        }
        this->minute = m;
    }
    
    int Time::getHour() const { return hour; }
    int Time::getMinute() const { return minute; }

    void Time::display() const {
        if (hour < 10) cout << "0";
        cout << hour << "h";
        if (minute < 10) cout << "0";
        cout << minute;
    }

    string Time::toString() const {
        string res = "";
        if (hour < 10) res += "0";
        res += to_string(hour) + "h";
        if (minute < 10) res += "0";
        res += to_string(minute);
        return res;
    }

    Time& Time::operator=(const Time& t) {
        hour = t.hour;
        minute = t.minute;
        return *this;
    }

    Time Time::operator+(int m) const {
        return Time((hour * 60) + minute + m);
    }

    Time Time::operator+(const Time& t) const {
        return Time((hour * 60) + minute + (t.hour * 60) + t.minute);
    }

    Time operator+(int m, const Time& t) {
        return t + m;
    }

    Time Time::operator-(int m) const {
        int tot = (hour * 60) + minute - m;
        return Time(tot);
    }

    Time Time::operator-(const Time& t) const {
        int tot = ((hour * 60) + minute) - ((t.hour * 60) + t.minute);
        return Time(tot);
    }

    Time operator-(int m, const Time& t) {
        int tot = m - ((t.hour * 60) + t.minute);
        return Time(tot);
    }

    int Time::operator<(const Time& t) const {
        return ((hour * 60) + minute) < ((t.hour * 60) + t.minute);
    }

    int Time::operator>(const Time& t) const {
        return ((hour * 60) + minute) > ((t.hour * 60) + t.minute);
    }

    int Time::operator==(const Time& t) const {
        return (hour == t.hour && minute == t.minute);
    }

    ostream& operator<<(ostream& s, const Time& t) {
        s << "<Time>" << endl;
        s << "<hour>" << endl;
        s << t.hour << endl;
        s << "</hour>" << endl;
        s << "<minute>" << endl;
        s << t.minute << endl;
        s << "</minute>" << endl;
        s << "</Time>";
        return s;
    }

    istream& operator>>(istream& s, Time& t) {
        string line;
        getline(s, line);               
        getline(s, line);              
        getline(s, line);              
        t.setHour(stoi(line));
        getline(s, line);               
        getline(s, line);               
        getline(s, line);               
        t.setMinute(stoi(line));
        getline(s, line);               
        getline(s, line);               
        return s;
    }

    Time Time::operator++() {
        *this = *this + 30;
        return *this;
    }

    Time Time::operator++(int) {
        Time temp(*this);
        *this = *this + 30;
        return temp;
    }

    Time Time::operator--() {
        *this = *this - 30;
        return *this;
    }

    Time Time::operator--(int) {
        Time temp(*this);
        *this = *this - 30;
        return temp;
    }
}