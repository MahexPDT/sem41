#ifndef ZAROWKA_H
#define ZAROWKA_H

#include "elektronika.h"

class Zarowka : public Elektronika
{
public:
    Zarowka(double cena) : Elektronika("Żarówka LED E27", cena) {}
};

#endif // ZAROWKA_H
