#ifndef SZYNKA_H
#define SZYNKA_H

#include "zywnosc.h"
#include "eko.h"

class Szynka : public Zywnosc, public Eko
{
public:
    Szynka(double cena) : Zywnosc("Szynka Wiejska (kg)", cena) {}
};

#endif // SZYNKA_H
