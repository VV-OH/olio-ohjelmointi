#ifndef PAASTOLASKURI_H
#define PAASTOLASKURI_H

class Paastolaskuri
{
private:
    double lentoKerroin;
    double junaKerroin;
    long long vakiluku;

public:
    Paastolaskuri();

    double laskeLentoPaasto(double km);
    double laskeJunaPaasto(double km);

    double laskeKokoSuomiLento(double km);
    double laskeKokoSuomiJuna(double km);
};

#endif // PAASTOLASKURI_H
