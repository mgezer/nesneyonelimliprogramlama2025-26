//
// Created by Murat Gezer on 13.10.2025.
//

#include <iostream>

// Fonksiyonun Bildirimi (Prototipi)
// Sadece fonksiyonun imzası (dönüş tipi, adı, parametre tipleri) yer alır.
int topla(int a, int b);

int main() {
    int sonuc = topla(10, 20); // Prototip sayesinde derleyici 'topla' fonksiyonunu tanır.
    std::cout << "Toplam: " << sonuc << std::endl;
    return 0;
}

// Fonksiyonun Tanımlanması (Gövdesi)
// Fonksiyonun ne iş yaptığı burada kodlanır.
int topla(int a, int b) {
    return a + b;
}