#include "paastolaskuri.h"

Paastolaskuri::Paastolaskuri()
{
    lentoKerroin = 0.13;
    junaKerroin = 0.02;
    vakiluku = 5652881;
}

double Paastolaskuri::laskeLentoPaasto(double km)
{
    return km * lentoKerroin;
}

double Paastolaskuri::laskeJunaPaasto(double km)
{
    return km * junaKerroin;
}

double Paastolaskuri::laskeKokoSuomiLento(double km)
{
    return laskeLentoPaasto(km) * vakiluku;
}

double Paastolaskuri::laskeKokoSuomiJuna(double km)
{
    return laskeJunaPaasto(km) * vakiluku;
}

