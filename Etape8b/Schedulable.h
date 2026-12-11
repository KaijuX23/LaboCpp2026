#ifndef SCHEDULABLE_H
#define SCHEDULABLE_H

#include <string>

class Schedulable {
protected:
    int id;

public:
    static int currentId;

    Schedulable();
    Schedulable(int id);
    Schedulable(const Schedulable& s) = default;  // constructeur de copie -> pareil que de rien mettre mais il est quand même indiqué de copier tout champ par champ

    virtual ~Schedulable();

    int getId() const;
    void setId(int id);

    virtual std::string toString() const = 0;
    virtual std::string tuple() const = 0;
};

#endif