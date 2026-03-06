#ifndef CHEMIA_H
#define CHEMIA_H

#include "produkt.h"

class Chemia : public Produkt
{
public:
    Chemia(QString n, double c) : Produkt(n, c) {}

    double obliczCeneBrutto() const override {
        return cenaNetto * 1.23;
    }
};

#endif // CHEMIA_H
