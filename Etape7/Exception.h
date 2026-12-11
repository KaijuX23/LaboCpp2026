#ifndef EXCEPTION_H
#define EXCEPTION_H

#include <string>

class Exception {
protected:
    std::string message;

public:
    Exception();
    Exception(std::string message);
    Exception(const Exception& e) = default;
    virtual ~Exception();

    void setMessage(std::string message);
    std::string getMessage() const;
};

#endif