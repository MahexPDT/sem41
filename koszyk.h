#ifndef KOSZYK_H
#define KOSZYK_H

#include <vector>

// template
template <typename T>
class Koszyk
{
private:
    // wskaźnik (gwiazdka *), bo trzymam adresy obiektów w pamięci.
    std::vector<T*> zawartosc;

public:
    Koszyk() {}

    // dekonstruktor
    // jak zamykam program automatycznie niszczy (delete) wszystkie produkty.
    // dzięki temu nie ma wycieków pamięci.
    ~Koszyk() {
        for(auto p : zawartosc) {
            delete p; // Kasujemy obiekt z pamięci RAM
        }
        zawartosc.clear(); // Czyścimy listę wskaźników
    }

    // OPERATOR
    // Dzięki temu zamiast pisać: koszyk.dodaj(produkt)
    // Moge napisać: koszyk += produkt;
    void operator+=(T* nowyElement) {
        zawartosc.push_back(nowyElement);
    }

    std::vector<T*> getLista() const {
        return zawartosc;
    }

    T* pobierzProdukt(int indeks) {
        if (indeks >= 0 && indeks < static_cast<int>(zawartosc.size())) {
            return zawartosc[indeks];
        }
        return nullptr;
    }

    // Usuwanie elementu
    void usunProdukt(int indeks) {
        if (indeks >= 0 && indeks < static_cast<int>(zawartosc.size())) {
            delete zawartosc[indeks]; // Najpierw niszcze obiekt w pamięci
            zawartosc.erase(zawartosc.begin() + indeks); // Potem wymazuje go z listy
        }
    }
};

#endif // KOSZYK_H
