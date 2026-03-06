#ifndef EKO_H
#define EKO_H

#include <QString>

class Eko
{
public:
    // Wirtualny destruktor
    virtual ~Eko() {}

    QString getCertyfikat() const {
        return "Certyfikat EKO-PL-01";
    }
};

#endif // EKO_H
