#ifndef KAUPUNKI_H
#define KAUPUNKI_H

#include <QString>

class Kaupunki
{
private:
    QString nimi;
    double lentoKm;
    double junaKm;

public:
    Kaupunki(QString n,
             double lento,
             double juna);

    QString getNimi();
    double getLentoKm();
    double getJunaKm();
};

#endif // KAUPUNKI_H
