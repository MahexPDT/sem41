#ifndef CHLEB_H
#define CHLEB_H

#include "zywnosc.h"

class Chleb : public Zywnosc
{
public:
    Chleb(double cena) : Zywnosc("Chleb wiejski", cena) {}
};

#endif // CHLEB_H
