
#include <iostream>
#include <string>
using namespace std;

// 1. Temel Sınıf (Base Class)
class Hayvan {
public:
    void yemekYe() {
        cout << "Yemek yeniyor..." << endl;
    }
};

// 2. Türetilmiş Sınıf (Derived Class)
// Kedi sınıfı, Hayvan sınıfının tüm özelliklerini miras alır.
class Kedi : public Hayvan {
public:
    void miyavla() {
        cout << "Miyav!" << endl;
    }
};

int main() {
    // 3. Kedi nesnesi oluşturma
    Kedi tekir;
    // Miras alınan fonksiyonu çağırma (Hayvan sınıfından gelir)
    tekir.yemekYe();
    // Kendi fonksiyonunu çağırma (Kedi sınıfından gelir)
    tekir.miyavla();
    return 0;
}