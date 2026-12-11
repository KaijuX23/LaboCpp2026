#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "Schedulable.h"
#include <string>
#include <iostream>

class Professor : public Schedulable {
protected:
    std::string lastName;
    std::string firstName;

public:
    Professor();
    Professor(int id, std::string lastName, std::string firstName);
    Professor(const Professor& p) = default;

    void setLastName(std::string lastName);
    std::string getLastName() const;
    void setFirstName(std::string firstName);
    std::string getFirstName() const;

    std::string toString() const override;
    std::string tuple() const override;
    Professor& operator=(const Professor& other);
    bool operator<(const Professor& other) const;
};

std::ostream& operator<<(std::ostream& os, const Professor& p);

#endif