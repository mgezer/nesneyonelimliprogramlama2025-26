//
// Created by Murat Gezer on 31.10.2025.
//
#include <iostream>
using namespace std;

class Ogrenci {
    string ad;
    int yas;
public:
    // Parametreli yapıcı fonksiyon
    Ogrenci(string a, int y) {
        ad = a;
        yas = y;
    }

    void yazdir() {
        cout << "Ad: " << ad << ", Yas: " << yas << endl;
    }
};

int main() {
    Ogrenci o1("Murat", 21); // yapıcı otomatik çağrılır
    o1.yazdir();
    return 0;
}
