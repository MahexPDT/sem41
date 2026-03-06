#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "mleko.h"
#include "chleb.h"
#include "ser.h"
#include "szynka.h"
#include "jablka.h"
#include "plyn.h"
#include "proszek.h"
#include "baterie.h"
#include "zarowka.h"
#include "koszulka.h"
#include "promocja.h"
#include "eko.h"

#include <fstream>
#include <QMessageBox>
#include <QFileDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // program przygotowuje listę w ComboBoxie
    uzupelnijListeProduktow();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::uzupelnijListeProduktow()
{
    ui->comboProdukt->clear();
    // Wrzuca napisy do listy rozwijanej
    ui->comboProdukt->addItem("Mleko");
    ui->comboProdukt->addItem("Chleb");
    ui->comboProdukt->addItem("Ser");
    ui->comboProdukt->addItem("Szynka");
    ui->comboProdukt->addItem("Jabłka");
    ui->comboProdukt->addItem("Płyn do naczyń");
    ui->comboProdukt->addItem("Proszek do prania");
    ui->comboProdukt->addItem("Baterie");
    ui->comboProdukt->addItem("Żarówka LED");
    ui->comboProdukt->addItem("Koszulka");
}

void MainWindow::on_btnDodaj_clicked()
{
    // 1. Co użytkownik wybrał z listy
    QString nazwa = ui->comboProdukt->currentText();

    // 2. Jaką cenę wpisał
    double cena = ui->spinCena->value();

    // 3. Czy cena ma sens?
    if (cena <= 0.01) {
        QMessageBox::warning(this, "Błąd", "Cena musi być większa od zera!");
        return; // Przerywamy funkcję
    }

    // Tworzymy wskaźnik na Produkt. Na razie jest pusty (nullptr).
    // Typ to 'Produkt*', a nie 'Mleko*'. Polimorfizm
    Produkt* nowyProdukt = nullptr;

    // 4. Decyduje, co stworzyć na podstawie wybranej nazwy
    if (nazwa == "Mleko") {
        nowyProdukt = new Mleko(cena); // Tworzy konkretny obiekt
    }
    else if (nazwa == "Chleb") {
        nowyProdukt = new Chleb(cena);
    }
    else if (nazwa == "Ser") {
        nowyProdukt = new Ser(cena);
    }
    else if (nazwa == "Szynka") {
        nowyProdukt = new Szynka(cena);
    }
    else if (nazwa == "Jabłka") {
        nowyProdukt = new Jablka(cena);
    }
    else if (nazwa == "Płyn do naczyń") {
        nowyProdukt = new PlynDoNaczyn(cena);
    }
    else if (nazwa == "Proszek do prania") {
        nowyProdukt = new ProszekDoPrania(cena);
    }
    else if (nazwa == "Baterie") {
        nowyProdukt = new Baterie(cena);
    }
    else if (nazwa == "Żarówka LED") {
        nowyProdukt = new Zarowka(cena);
    }
    else if (nazwa == "Koszulka") {
        nowyProdukt = new Koszulka(cena);
    }

    // 4. Jeśli coś stworzy (wskaźnik nie jest pusty)
    if (nowyProdukt != nullptr) {
        // Wrzuca do koszyka używając operatora +=
        listaZakupow += nowyProdukt;

        // Odświeżamy ekran, żeby pokazał nowy stan
        odswiezWidok();
    }
}

void MainWindow::odswiezWidok()
{
    // Czyścimy listę na ekranie
    ui->listaProduktow->clear();

    double sN = 0; // Suma Netto
    double sB = 0; // Suma Brutto

    for(Produkt* p : listaZakupow.getLista()) {

        // Polimorfizm
        double n = p->getCenaNetto();
        double b = p->obliczCeneBrutto();

        // Dodaje do sumy całkowitej
        sN += n;
        sB += b;

        // Buduje ładny napis do wyświetlenia
        QString opis = p->getNazwa();

        // Sprawdza: Czy produkt jest Eko?
        Eko* produktEko = dynamic_cast<Eko*>(p);

        if (produktEko != nullptr) {
            // Jeśli tak, to używa metody z klasy Eko!
            opis += " 🌱 [" + produktEko->getCertyfikat() + "]";
        }

        // Sprawdza stan obiektu (czy ma promocje)
        if(p->czyWPromocji()) {
            opis += " 🔥"; // Dodajemy jak jest promocja
        }

        opis += " -> Netto: " + QString::number(n, 'f', 2) +
                " | Brutto: " + QString::number(b, 'f', 2) + " zl";

        // Wrzuca napis na listę w oknie
        ui->listaProduktow->addItem(opis);
    }

    // Aktualizuje etykietę z podsumowaniem na dole okna
    ui->labelSuma->setText("Netto: " + QString::number(sN, 'f', 2) + " zl  |  " +
                           "Brutto: " + QString::number(sB, 'f', 2) + " zl");
}

void MainWindow::on_btnPromocja_clicked()
{
    int wiersz = ui->listaProduktow->currentRow();
    if (wiersz == -1) {
        QMessageBox::warning(this, "Info", "Zaznacz coś!");
        return;
    }
    // Friend
    Produkt* p = listaZakupow.pobierzProdukt(wiersz);
    if (p) {
        Promocja::wlaczPromocje(p);
        odswiezWidok(); // Musi odświeżyć, żeby cena się zmieniła na ekranie
    }
}

void MainWindow::on_btnUsun_clicked()
{
    int wiersz = ui->listaProduktow->currentRow();
    if (wiersz == -1) return;

    // Pyta o zgodę
    auto odp = QMessageBox::question(this, "Usuń", "Na pewno?", QMessageBox::Yes|QMessageBox::No);
    if (odp == QMessageBox::Yes) {
        listaZakupow.usunProdukt(wiersz);
        odswiezWidok();
    }
}

void MainWindow::on_btnZapisz_clicked()
{
    // Otwiera systemowe okno "Zapisz jako..."
    QString nazwa = QFileDialog::getSaveFileName(this, "Zapisz", "", "Txt (*.txt)");
    if (nazwa.isEmpty()) return;

    // Używa std::ofstream (strumienie plikowe C++)
    std::ofstream plik(nazwa.toStdString());
    if(plik.is_open()) {
        plik << "=== PARAGON ===" << std::endl;
        // Znowu pętla po wszystkich produktach, tym razem żeby zapisać do pliku
        for(Produkt* p : listaZakupow.getLista()) {
            plik << p->getNazwa().toStdString() << " | " << p->obliczCeneBrutto() << " zl" << std::endl;
        }
        plik.close();
        QMessageBox::information(this, "Ok", "Zapisano!");
    }
}
