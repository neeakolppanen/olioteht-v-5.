#include <QCoreApplication>
#include <iostream>

#include "notifikaattori.h"
#include "seuraaja.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    Notifikaattori n;

    Seuraaja s1("Anna");
    Seuraaja s2("Pirjo");
    Seuraaja s3("Kalevi");

    n.lisaa(&s1);
    n.lisaa(&s2);
    n.lisaa(&s3);

    std::cout << "--- Seuraajat ---" << std::endl;
    n.tulosta();

    std::cout << "\n--- Postitus ---" << std::endl;
    n.postita("Hei seuraajat!");

    n.poista(&s2);

    std::cout << "\n--- Poiston jalkeen ---" << std::endl;
    n.postita("Tama on viesti2.");

    return a.exec();
}


