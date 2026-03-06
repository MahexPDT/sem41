#ifndef ZYWNOSC_H
#define ZYWNOSC_H

#include "produkt.h"

// klasa dziedzicząca z produkt
class Zywnosc : public Produkt
{
public:
    Zywnosc(QString n, double c) : Produkt(n, c) {}

    double obliczCeneBrutto() const override {
        return cenaNetto * 1.05;
    }
};

#endif // ZYWNOSC_H
