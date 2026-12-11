#ifndef XMLFILESERIALIZER_HPP
#define XMLFILESERIALIZER_HPP

#include <string>
#include <fstream>
#include "XmlFileSerializerException.h"

template<typename T>
class XmlFileSerializer {
private:
    std::fstream file;
    std::string filename;
    char mode;
    std::string collectionName;

public:
    static const char READ;
    static const char WRITE;

    XmlFileSerializer() = delete;
    XmlFileSerializer(const std::string& fn, char m, const std::string& cn = "entities");
    XmlFileSerializer(const XmlFileSerializer<T>& x) = delete;
    ~XmlFileSerializer();

    XmlFileSerializer<T>& operator=(const XmlFileSerializer<T>& x) = delete;

    std::string getFilename() const;
    std::string getCollectionName() const;
    bool isReadable() const;
    bool isWritable() const;

    void write(const T& val);
    T read();
};

#include "XmlFileSerializer.ipp"

#endif