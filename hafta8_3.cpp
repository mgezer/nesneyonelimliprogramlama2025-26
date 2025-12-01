//
// Created by Murat Gezer on 1.12.2025.
//

#include <iostream>
using namespace std;
// En üst sınıf
class Canli {
public:
    void nefesAl() {
        cout << "Nefes aliniyor..." << endl;
    }
};
// Canli'dan türeyen ara sınıf
class Insan : public Canli {
public:
    void konus() {
        cout << "Insan konusuyor..." << endl;
    }
};
// Insan'dan türeyen en alt sınıf
class Ogrenci : public Insan {
public:
    void dersCalis() {
        cout << "Ogrenci ders calisiyor..." << endl;
    }
};
int main() {
    Ogrenci hasan;

    hasan.nefesAl();   // Canli sınıfından geldi (Dededen)
    hasan.konus();     // Insan sınıfından geldi (Babadan)
    hasan.dersCalis(); // Kendi fonksiyonu

    return 0;
}