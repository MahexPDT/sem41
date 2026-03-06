#ifndef PROSZEK_H
#define PROSZEK_H

#include "chemia.h"

class ProszekDoPrania : public Chemia
{
public:
    ProszekDoPrania(double cena) : Chemia("Proszek Color 3kg", cena) {}
};

#endif // PROSZEK_H
