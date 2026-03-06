#ifndef ELEKTRONIKA_H
#define ELEKTRONIKA_H

#include "produkt.h"

class Elektronika : public Produkt
{
public:
    Elektronika(QString n, double c) : Produkt(n, c) {}

    double obliczCeneBrutto() const override {
        return cenaNetto * 1.23;
    }
};

#endif // ELEKTRONIKA_H
