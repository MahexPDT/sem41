#ifndef KOSZULKA_H
#define KOSZULKA_H

#include "odziez.h"

class Koszulka : public Odziez
{
public:
    Koszulka(double cena) : Odziez("T-Shirt Bawełniany", cena) {}
};

#endif // KOSZULKA_H
