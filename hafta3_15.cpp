//
// Created by Murat Gezer on 13.10.2025.
//
// Bir `Ogrenci` yapısını ekrana yazdıran bir fonksiyon tasarlayın.
// Bu işlemi verimsiz (kopyalayarak) ve verimli (`const` referans ile) yöntemlerle yaparak farkını açıklayınız.



#include <iostream>
#include <string>

struct Ogrenci {
    std::string ad;
    int numara;
};

// Yöntem 1: Değer ile Çağırma (VERİMSİZ)
// 'ogr' parametresi için tüm struct kopyalanır.
void yazdirKopyaIle(Ogrenci ogr) {
    std::cout << "Numara: " << ogr.numara << ", Ad: " << ogr.ad << std::endl;
}

// Yöntem 2: Sabit Referans ile Çağırma (VERİMLİ VE GÜVENLİ)
// Kopyalama yapılmaz. 'const' sayesinde fonksiyonun orijinal veriyi değiştirmesi engellenir.
void yazdirReferansIle(const Ogrenci& ogr) {
    std::cout << "Numara: " << ogr.numara << ", Ad: " << ogr.ad << std::endl;
}

int main() {
    Ogrenci ogr1 = {"Ayşe Yılmaz", 101};

    std::cout << "Kopyalayarak yazdırma:" << std::endl;
    yazdirKopyaIle(ogr1);

    std::cout << "Referansla yazdırma:" << std::endl;
    yazdirReferansIle(ogr1); // En iyi modern C++ pratiği budur.

    return 0;
}