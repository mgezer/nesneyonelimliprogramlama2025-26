//
// Created by Murat Gezer on 13.10.2025.
//

#include <iostream>

// Yöntem 1: C++ Referansları ile (Modern, Güvenli ve Önerilen)
void takasReferans(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// Yöntem 2: C Stili İşaretçiler ile
void takasIsaretci(int* aPtr, int* bPtr) {
    int temp = *aPtr;
    *aPtr = *bPtr;
    *bPtr = temp;
}

int main() {
    int x = 10, y = 20;
    std::cout << "Başlangıç: x = " << x << ", y = " << y << std::endl;
    // Referans kullanımında fonksiyon çağırması çok daha doğaldır.
    takasReferans(x, y);
    std::cout << "Referansla takas sonrası: x = " << x << ", y = " << y << std::endl;

    std::cout << "--------------------" << std::endl;

    int m = 30, n = 40;
    std::cout << "Başlangıç: m = " << m << ", n = " << n << std::endl;
    // İşaretçi kullanımında değişkenlerin adreslerini (&) göndermek ve
    // fonksiyon içinde işaretçi sentaksı (*) kullanmak gerekir.
    takasIsaretci(&m, &n);
    std::cout << "İşaretçiyle takas sonrası: m = " << m << ", n = " << n << std::endl;

    return 0;
}