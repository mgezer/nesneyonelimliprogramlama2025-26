//
// Created by Murat Gezer on 2.11.2025.
//
// Fonksiyondan Nesne Döndürme
#include <iostream>
using namespace std;

class Bir {
    int x;
    float y;
public:
    Bir(int _x, float _y) : x(_x), y(_y) {}
    Bir() {}   // Boş yapıcı, dönüş nesnesi için gerekli
    void yaz() {
        cout << "x = " << x << ", y = " << y << endl;
    }
};

// Bir nesne döndüren fonksiyon
Bir fon() {
    Bir gecici(1, 2.5);
    return gecici;    // gecici’nin üyeleri dönen nesneye otomatik kopyalanır
}

int main() {
    Bir nsn;          // Boş nesne oluşturulur
    nsn = fon();      // fon()’un döndürdüğü nesne nsn’ye kopyalanır
    cout << "fon()’dan dönen nesne: ";
    nsn.yaz();
    return 0;
}
