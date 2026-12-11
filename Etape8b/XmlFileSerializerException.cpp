#include "XmlFileSerializerException.h"

const int XmlFileSerializerException::NOT_ALLOWED = 1;
const int XmlFileSerializerException::FILE_NOT_FOUND = 2;
const int XmlFileSerializerException::END_OF_FILE = 3;

XmlFileSerializerException::XmlFileSerializerException() : Exception() {
    this->code = 0;
}

XmlFileSerializerException::XmlFileSerializerException(std::string message, int code) : Exception(message) {
    this->code = code;
}

XmlFileSerializerException::~XmlFileSerializerException() {
}

void XmlFileSerializerException::setCode(int code) {
    this->code = code;
}

int XmlFileSerializerException::getCode() const {
    return this->code;
}