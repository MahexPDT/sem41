#ifndef JABLKA_H
#define JABLKA_H

#include "zywnosc.h"
#include "eko.h"

// DZIEDZICZENIE WIELOBAZOWE
class Jablka : public Zywnosc, public Eko
{
public:
    Jablka(double cena) : Zywnosc("Jabłka Polskie (kg)", cena) {}
};

#endif // JABLKA_H
