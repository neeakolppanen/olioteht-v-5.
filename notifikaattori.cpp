#include "notifikaattori.h"
#include <iostream>

Notifikaattori::Notifikaattori()
    : seuraajat(nullptr) {}

/*
 *
 */
void Notifikaattori::lisaa(Seuraaja* s) {
    s->setNext(seuraajat);
    seuraajat = s;
}

/*
 * ohitetaan poistettava olio
 */
void Notifikaattori::poista(Seuraaja* poistettava) {
    Seuraaja* cur = seuraajat;
    Seuraaja* prev = nullptr;

    while (cur != nullptr) {
        if (cur == poistettava) {
            if (prev == nullptr) {
                // poistetaan listan ensimmäinen
                seuraajat = cur->getNext();
            } else {
                // ohitus
                prev->setNext(cur->getNext());
            }
            return;
        }
        prev = cur;
        cur = cur->getNext();
    }
}

void Notifikaattori::tulosta() const {
    Seuraaja* o = seuraajat;
    while (o != nullptr) {
        std::cout << o->getNimi() << std::endl;
        o = o->getNext();
    }
}

void Notifikaattori::postita(const std::string& viesti) {
    Seuraaja* o = seuraajat;
    while (o != nullptr) {
        o->paivitys(viesti);
        o = o->getNext();
    }
}
