#ifndef BATERIE_H
#define BATERIE_H

#include "elektronika.h"

class Baterie : public Elektronika
{
public:
    // Konstruktor
    Baterie(double cena) : Elektronika("Baterie AA (4szt)", cena) {}
};

#endif // BATERIE_H
