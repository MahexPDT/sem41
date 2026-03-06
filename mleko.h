#ifndef MLEKO_H
#define MLEKO_H

#include "zywnosc.h"

class Mleko : public Zywnosc
{
public:
    Mleko(double cena) : Zywnosc("Mleko 3.2%", cena) {}
};

#endif // MLEKO_H
