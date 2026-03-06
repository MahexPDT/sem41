#ifndef PRODUKT_H
#define PRODUKT_H

#include <QString>

// klasa abstrakcyjna
class Produkt
{
protected:
    QString nazwa;
    double cenaNetto;
    static int licznik;
    bool wPromocji;

public:
    Produkt(QString n, double c);
    virtual ~Produkt();

    virtual double obliczCeneBrutto() const = 0;

    QString getNazwa() const;
    static int ileObiektow();

    bool czyWPromocji() const;

    double getCenaNetto() const;

    friend class Promocja;
};

#endif // PRODUKT_H
