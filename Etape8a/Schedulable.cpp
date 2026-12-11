#include "Schedulable.h"

int Schedulable::currentId = 1;

Schedulable::Schedulable() {
    this->id = 0;
}

Schedulable::Schedulable(int id) {
    this->id = id;
}

Schedulable::~Schedulable() {
}

int Schedulable::getId() const {
    return this->id;
}

void Schedulable::setId(int id) {
    this->id = id;
}