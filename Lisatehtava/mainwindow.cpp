#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    kaupungit.append(Kaupunki("Tukholma",1820,2520));
    kaupungit.append(Kaupunki("Oslo",2600,3600));
    kaupungit.append(Kaupunki("Kööpenhamina",2800,3800));
    kaupungit.append(Kaupunki("Berliini",3240,4600));
    kaupungit.append(Kaupunki("Pariisi",4830,6500));
    kaupungit.append(Kaupunki("Lontoo",4690,6200));
    kaupungit.append(Kaupunki("Rooma",5440,7800));
    kaupungit.append(Kaupunki("Madrid",6930,9500));
    kaupungit.append(Kaupunki("Praha",3650,5600));
    kaupungit.append(Kaupunki("Varsova",2860,6200));

    for(auto k : kaupungit)
    {
        ui->comboBox->addItem(k.getNimi());
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    int indeksi =
        ui->comboBox->currentIndex();

    Kaupunki k =
        kaupungit[indeksi];

    double lento =
        laskuri.laskeLentoPaasto(
            k.getLentoKm());

    double juna =
        laskuri.laskeJunaPaasto(
            k.getJunaKm());

    double kokoLento =
        laskuri.laskeKokoSuomiLento(
            k.getLentoKm());

    double kokoJuna =
        laskuri.laskeKokoSuomiJuna(
            k.getJunaKm());

    QString tulos;

    tulos += "Kaupunki: "
             + k.getNimi() + "\n\n";

    tulos += "Lentomatka: "
             + QString::number(k.getLentoKm())
             + " km\n";

    tulos += "Junamatka: "
             + QString::number(k.getJunaKm())
             + " km\n\n";

    tulos += "Yksi matkustaja\n";

    tulos += "Lento: "
             + QString::number(lento)
             + " kg\n";

    tulos += "Juna: "
             + QString::number(juna)
             + " kg\n\n";

    ui->textEdit->setText(tulos);
}

