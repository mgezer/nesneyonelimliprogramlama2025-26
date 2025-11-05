//
// Created by Murat Gezer on 1.11.2025.
//

#include <iostream>
using namespace std;

class Ogrenci {
    string ad;
    int yas;
public:
    // Varsayılan yapıcı
    Ogrenci() {
        ad = "Bilinmiyor";
        yas = 0;
        cout << "Varsayılan yapıcı çağrıldı.\n";
    }

    void yazdir() {
        cout << "Ad: " << ad << ", Yas: " << yas << endl;
    }
};

int main() {
    Ogrenci o1;       // Varsayılan yapıcı otomatik çağrılır
    o1.yazdir();
    return 0;
}

