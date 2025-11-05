//
// Created by Murat Gezer on 2.11.2025.
//
//
// Parametreli yapıcı tanımlanırsa, default artık otomatik oluşmaz
#include <iostream>
using namespace std;

class Ogrenci {
    int no;
public:
    Ogrenci(int n) { no = n; }  // Parametreli yapıcı tanımlandı
    Ogrenci() { no = 0; }  // Varsayılan yapıcıyı manuel ekledik
};

int main() {
    Ogrenci o1;   // HATA: Default yapıcı artık derleyici tarafından eklenmez

    return 0;
}


Ogrenci o1(100, "Ali");
Ogrenci o2 = o1;     // o1’in üyeleri o2’ye otomatik kopyalanır



void yaz(Ogrenci temp);
yaz(o1);               // o1’in kopyası temp’e atanır



Ogrenci olustur() {
    Ogrenci x(123, "Ayşe");
    return x;          // x’in üyeleri dönen nesneye kopyalanır
}

