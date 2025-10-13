//
// Created by Murat Gezer on 10.10.2025.
//

#include <iostream>

int main() {
    int notlar[] = {85, 92, 78, 65, 95, 100, 72};
    int enBuyuk = notlar[0]; // Başlangıçta en büyük eleman ilk eleman olsun

    // Yöntem 1: C stili indeks tabanlı döngü
    for (int i = 1; i < 7; ++i) {
         if (notlar[i] > enBuyuk) {
             enBuyuk = notlar[i];
         }
     }
    std::cout << "En yüksek not: " << enBuyuk << std::endl;

    // Yöntem 2: Modern C++ 11 menzil tabanlı for döngüsü
    // "notlar" dizisindeki her bir "notu" tek tek ele al
    for (int notu : notlar) {
        if (notu > enBuyuk) {
            enBuyuk = notu;
        }
    }
    std::cout << "En yüksek not: " << enBuyuk << std::endl;
    return 0;
}