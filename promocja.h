#ifndef PROMOCJA_H
#define PROMOCJA_H

#include "produkt.h"

class Promocja
{
public:
    static void wlaczPromocje(Produkt* p) {
        if (p != nullptr) {
            if (!p->wPromocji) {
                p->cenaNetto *= 0.8;
                p->wPromocji = true;
            }
        }
    }
};

#endif // PROMOCJA_H
