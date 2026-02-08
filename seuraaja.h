#ifndef SEURAAJA_H
#define SEURAAJA_H

#include <string>

class Seuraaja {
private:
    std::string nimi;
    Seuraaja* next;

public:
    Seuraaja(const std::string& nimi);

    std::string getNimi() const;
    void paivitys(const std::string& viesti);

    Seuraaja* getNext() const;
    void setNext(Seuraaja* seuraava);
};

#endif // SEURAAJA_H
