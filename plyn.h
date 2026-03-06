#ifndef PLYN_H
#define PLYN_H

#include "chemia.h"

class PlynDoNaczyn : public Chemia
{
public:
    PlynDoNaczyn(double cena) : Chemia("Ludwik Miętowy", cena) {}
};

#endif // PLYN_H
