#include "Event.h"
#include "TimingException.h"
#include <iostream>
#include <cstring>

using namespace std;

namespace planning {
    int Event::currentCode = 1;

    Event::Event() {
        title = new char[strlen("default") + 1];
        strcpy(title, "default");
        timing = nullptr;
    }

    Event::Event(int c, const char* t) {
        code = c;
        title = new char[strlen(t) + 1];
        strcpy(title, t);
        timing = nullptr;
    }

    Event::Event(const Event& e) {
        code = e.code;
        title = new char[strlen(e.title) + 1];
        strcpy(title, e.title);

        if (e.timing != nullptr) {
            timing = new Timing(*(e.timing));
        } else {
            timing = nullptr;
        }
    }

    Event::~Event() {
        delete[] title;
        if (timing != nullptr) {
            delete timing;
        }
    }

    void Event::setCode(int c) {
        if (c <= 0) return;
        code = c;
    }

    void Event::setTitle(const char* t) {
        if (strlen(t) == 0) return;
        delete[] title;
        title = new char[strlen(t) + 1];
        strcpy(title, t);
    }

    void Event::setTiming(const Timing& t) {
        if (timing != nullptr) {
            delete timing; 
        }
        timing = new Timing(t);
    }

    int Event::getCode() const { return code; }
    const char* Event::getTitle() const { return title; }

    Timing Event::getTiming() const {
        if (timing == nullptr) {
            throw TimingException("Evenement non planifie", TimingException::NO_TIMING);
        }
        return *timing;
    }

    void Event::display() const {
        cout << "Code = " << code << endl;
        cout << "Title = " << title << endl;
        if (timing != nullptr) {
            cout << "Timing : ";
            timing->display();
        } else {
            cout << "Timing : Non planifie" << endl;
        }
    }

    string Event::toString() const {
        string res = "[code=" + to_string(code) + "] " + title;
        if (timing != nullptr) {
            res += " (Timing : " + timing->toString() + ")";
        }
        return res;
    }

    ostream& operator<<(ostream& s, const Event& e) {
        s << "<Event>" << endl;
        s << "<code>" << endl;
        s << e.code << endl;
        s << "</code>" << endl;
        s << "<title>" << endl;
        s << e.title << endl;
        s << "</title>" << endl;
        if (e.timing != nullptr) {
            s << "<timing>" << endl;
            s << *(e.timing) << endl;
            s << "</timing>" << endl;
        }
        s << "</Event>";
        return s;
    }

    istream& operator>>(istream& s, Event& e) {
        string line;
        getline(s, line);
        getline(s, line);
        getline(s, line);
        e.setCode(stoi(line));
        getline(s, line);
        getline(s, line);
        getline(s, line);
        e.setTitle(line.c_str());
        getline(s, line);
        getline(s, line);
        if (line == "<timing>") {
            Timing t;
            s >> t;
            e.setTiming(t);
            getline(s, line);
            getline(s, line);
        } else {
            if (e.timing != nullptr) {
                delete e.timing;
                e.timing = nullptr;
            }
        }
        return s;
    }
}