#include "kaupunki.h"

Kaupunki::Kaupunki(QString nimi,
    double lentoKm,
    double junaKm)
{
    this->nimi = nimi;
    this->lentoKm = lentoKm;
    this->junaKm = junaKm;
}

QString Kaupunki::getNimi()
{
    return nimi;
}

double Kaupunki::getLentoKm()
{
    return lentoKm;
}

double Kaupunki::getJunaKm()
{
    return junaKm;
}
