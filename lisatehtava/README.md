Tämä Qt-sovellus laskee matkustamisen hiilijalanjäljen valittuun Euroopan kaupunkiin.

Käyttäjä valitsee kaupungin pudotusvalikosta, jonka jälkeen ohjelma laskee:

    lentomatkan pituuden
    junamatkan pituuden
    yhden matkustajan lentopäästöt
    yhden matkustajan junapäästöt
    koko Suomen väestön lentopäästöt
    koko Suomen väestön junapäästöt

## Luokkakaavio

```mermaid
classDiagram

class MainWindow {
    -Ui::MainWindow* ui
    -QVector<Kaupunki> kaupungit
    -Paastolaskuri laskuri
    +MainWindow(QWidget* parent)
    +~MainWindow()
    +on_pushButton_clicked()
}

class Kaupunki {
    -QString nimi
    -double lentoKm
    -double junaKm
    +Kaupunki(QString n, double lento, double juna)
    +getNimi() QString
    +getLentoKm() double
    +getJunaKm() double
}

class Paastolaskuri {
    -double lentoKerroin
    -double junaKerroin
    -long long vakiluku
    +Paastolaskuri()
    +laskeLentoPaasto(double km) double
    +laskeJunaPaasto(double km) double
    +laskeKokoSuomiLento(double km) double
    +laskeKokoSuomiJuna(double km) double
}

MainWindow *-- "0..*" Kaupunki
MainWindow *-- "1" Paastolaskuri
```

## Kuvakaappaus ohjelmasta

![Oslo-tulos](oslo.png)
