#include "produkt.h"

int Produkt::licznik = 0;

Produkt::Produkt(QString n, double c)
    : nazwa(n), cenaNetto(c), wPromocji(false)
{
    licznik++;
}

Produkt::~Produkt()
{
    licznik--;
}

QString Produkt::getNazwa() const
{
    return nazwa;
}

int Produkt::ileObiektow()
{
    return licznik;
}

bool Produkt::czyWPromocji() const
{
    return wPromocji;
}

// Hermetyzacja
double Produkt::getCenaNetto() const
{
    return cenaNetto;
}
