template<typename T>
const char XmlFileSerializer<T>::READ = 'R';

template<typename T>
const char XmlFileSerializer<T>::WRITE = 'W';

template<typename T>
XmlFileSerializer<T>::XmlFileSerializer(const std::string& fn, char m, const std::string& cn) {
    filename = fn;
    mode = m;

    if (mode == WRITE) {
        collectionName = cn;
        file.open(filename, std::ios::out | std::ios::trunc);
        file << "<?xml version=\"1.0\" encoding=\"UTF-8\"?>" << std::endl;
        file << "<" << collectionName << ">" << std::endl;
    } else {
        file.open(filename, std::ios::in);
        if (!file.is_open()) {
            throw XmlFileSerializerException("Fichier introuvable", XmlFileSerializerException::FILE_NOT_FOUND);
        }
        std::string line;
        std::getline(file, line);
        std::getline(file, line);
        collectionName = line.substr(1, line.length() - 2);
    }
}

template<typename T>
XmlFileSerializer<T>::~XmlFileSerializer() {
    if (mode == WRITE) {
        file << "</" << collectionName << ">" << std::endl;
    }
    file.close();
}

template<typename T>
std::string XmlFileSerializer<T>::getFilename() const {
    return filename;
}

template<typename T>
std::string XmlFileSerializer<T>::getCollectionName() const {
    return collectionName;
}

template<typename T>
bool XmlFileSerializer<T>::isReadable() const {
    return mode == READ;
}

template<typename T>
bool XmlFileSerializer<T>::isWritable() const {
    return mode == WRITE;
}

template<typename T>
void XmlFileSerializer<T>::write(const T& val) {
    if (mode != WRITE) {
        throw XmlFileSerializerException("Ecriture interdite en mode lecture", XmlFileSerializerException::NOT_ALLOWED);
    }
    file << val << std::endl;
}

template<typename T>
T XmlFileSerializer<T>::read() {
    if (mode != READ) {
        throw XmlFileSerializerException("Lecture interdite en mode ecriture", XmlFileSerializerException::NOT_ALLOWED);
    }

    std::streampos position = file.tellg();
    std::string line;
    file >> line;

    if (file.fail() || line == "</" + collectionName + ">") {
        throw XmlFileSerializerException("Fin de fichier", XmlFileSerializerException::END_OF_FILE);
    }

    file.seekg(position);
    T val;
    file >> val;
    return val;
}