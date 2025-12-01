//
// Created by Murat Gezer on 30.11.2025.
//

#include <iostream>
using namespace std;

class Arac {
public:
    string marka = "Bilinmiyor"; // Varsayılan değer
};

class Araba : public Arac {
public:
    void kornaCal() {
        cout << "Dut duuut!" << endl;
    }

    void bilgileriGoster() {
        // 'marka' değişkeni Arac sınıfından miras alındı
        cout << "Araba Markasi: " << marka << endl;
    }
};

int main() {
    Araba benimArabam;
    benimArabam.marka = "Toyota"; // Üst sınıfın değişkenine doğrudan erişim
    benimArabam.bilgileriGoster();
    benimArabam.kornaCal();
    return 0;
}