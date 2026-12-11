#ifndef XMLFILESERIALIZEREXCEPTION_H
#define XMLFILESERIALIZEREXCEPTION_H

#include <string>
#include "Exception.h"

class XmlFileSerializerException : public Exception {
protected:
    int code;

public:
    static const int NOT_ALLOWED;
    static const int FILE_NOT_FOUND;
    static const int END_OF_FILE;

    XmlFileSerializerException();
    XmlFileSerializerException(std::string message, int code);
    XmlFileSerializerException(const XmlFileSerializerException& e) = default;
    ~XmlFileSerializerException();

    void setCode(int code);
    int getCode() const;
};

#endif