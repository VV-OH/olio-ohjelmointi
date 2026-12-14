Ohjelman tarkoitus

Tämä Qt Widgets -sovellus laskee matkustamisen hiilijalanjäljen valittuun Euroopan kaupunkiin.

Käyttäjä valitsee kaupungin pudotusvalikosta, jonka jälkeen ohjelma laskee:

lentomatkan pituuden
junamatkan pituuden
yhden matkustajan lentopäästöt
yhden matkustajan junapäästöt
koko Suomen väestön lentopäästöt
koko Suomen väestön junapäästöt

Tulokset näytetään käyttöliittymässä painamalla "Laske" -painiketta.

Käytetyt luokat

Sovelluksessa käytetään seuraavia luokkia:

MainWindow

Vastaa käyttöliittymästä sekä käyttäjän syötteiden käsittelystä.

Kaupunki

Sisältää kaupungin tiedot:

nimi
lentomatkan pituus
junamatkan pituus
Paastolaskuri

Laskee hiilidioksidipäästöt annetuista etäisyyksistä.