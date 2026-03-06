#ifndef ODZIEZ_H
#define ODZIEZ_H

#include "produkt.h"

class Odziez : public Produkt
{
public:
    Odziez(QString n, double c) : Produkt(n, c) {}

    double obliczCeneBrutto() const override {
        return cenaNetto * 1.23;
    }
};

#endif // ODZIEZ_H
