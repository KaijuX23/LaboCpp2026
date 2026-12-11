#include "Exception.h"

Exception::Exception() {
    this->message = "Erreur inconnue";
}

Exception::Exception(std::string message) {
    this->message = message;
}

Exception::~Exception() {
}

void Exception::setMessage(std::string message) {
    this->message = message;
}

std::string Exception::getMessage() const {
    return this->message;
}