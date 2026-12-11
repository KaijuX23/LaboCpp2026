#include "Timetable.h"
#include <iostream>
#include <iterator>

Timetable Timetable::instance;

Timetable::Timetable() {
}

Timetable& Timetable::getInstance() {
    return instance;
}

Timetable::~Timetable() {
}

int Timetable::addClassroom(const std::string& name, int seatingCapacity) {
    int id = Schedulable::currentId;
    Schedulable::currentId++;
    classrooms.insert(Classroom(id, name, seatingCapacity));
    return id;
}

void Timetable::displayClassrooms() const {
    for (std::set<Classroom>::const_iterator it = classrooms.cbegin(); it != classrooms.cend(); it++) {
        std::cout << it->tuple() << std::endl;
    }
}

Classroom Timetable::findClassroomByIndex(int index) const {
    if (index < 0 || index >= (int)classrooms.size()) {
        return Classroom();
    }
    std::set<Classroom>::const_iterator it = classrooms.cbegin();
    std::advance(it, index);
    return *it;
}

Classroom Timetable::findClassroomById(int id) const {
    for (std::set<Classroom>::const_iterator it = classrooms.cbegin(); it != classrooms.cend(); it++) {
        if (it->getId() == id) {
            return *it;
        }
    }
    return Classroom();
}

void Timetable::deleteClassroomByIndex(int index) {
    if (index < 0 || index >= (int)classrooms.size()) {
        return;
    }
    std::set<Classroom>::iterator it = classrooms.begin();
    std::advance(it, index);
    classrooms.erase(it);
}

void Timetable::deleteClassroomById(int id) {
    for (std::set<Classroom>::iterator it = classrooms.begin(); it != classrooms.end(); it++) {
        if (it->getId() == id) {
            classrooms.erase(it);
            return;
        }
    }
}

int Timetable::addProfessor(const std::string& lastName, const std::string& firstName) {
    int id = Schedulable::currentId;
    Schedulable::currentId++;
    professors.insert(Professor(id, lastName, firstName));
    return id;
}

void Timetable::displayProfessors() const {
    for (std::set<Professor>::const_iterator it = professors.cbegin(); it != professors.cend(); it++) {
        std::cout << it->tuple() << std::endl;
    }
}

Professor Timetable::findProfessorByIndex(int index) const {
    if (index < 0 || index >= (int)professors.size()) {
        return Professor();
    }
    std::set<Professor>::const_iterator it = professors.cbegin();
    std::advance(it, index);
    return *it;
}

Professor Timetable::findProfessorById(int id) const {
    for (std::set<Professor>::const_iterator it = professors.cbegin(); it != professors.cend(); it++) {
        if (it->getId() == id) {
            return *it;
        }
    }
    return Professor();
}

void Timetable::deleteProfessorByIndex(int index) {
    if (index < 0 || index >= (int)professors.size()) {
        return;
    }
    std::set<Professor>::iterator it = professors.begin();
    std::advance(it, index);
    professors.erase(it);
}

void Timetable::deleteProfessorById(int id) {
    for (std::set<Professor>::iterator it = professors.begin(); it != professors.end(); it++) {
        if (it->getId() == id) {
            professors.erase(it);
            return;
        }
    }
}

int Timetable::addGroup(const std::string& name) {
    int id = Schedulable::currentId;
    Schedulable::currentId++;
    groups.insert(Group(id, name));
    return id;
}

void Timetable::displayGroups() const {
    for (std::set<Group>::const_iterator it = groups.cbegin(); it != groups.cend(); it++) {
        std::cout << it->tuple() << std::endl;
    }
}

Group Timetable::findGroupByIndex(int index) const {
    if (index < 0 || index >= (int)groups.size()) {
        return Group();
    }
    std::set<Group>::const_iterator it = groups.cbegin();
    std::advance(it, index);
    return *it;
}

Group Timetable::findGroupById(int id) const {
    for (std::set<Group>::const_iterator it = groups.cbegin(); it != groups.cend(); it++) {
        if (it->getId() == id) {
            return *it;
        }
    }
    return Group();
}

void Timetable::deleteGroupByIndex(int index) {
    if (index < 0 || index >= (int)groups.size()) {
        return;
    }
    std::set<Group>::iterator it = groups.begin();
    std::advance(it, index);
    groups.erase(it);
}

void Timetable::deleteGroupById(int id) {
    for (std::set<Group>::iterator it = groups.begin(); it != groups.end(); it++) {
        if (it->getId() == id) {
            groups.erase(it);
            return;
        }
    }
}