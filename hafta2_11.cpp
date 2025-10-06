//
// Created by Murat Gezer on 6.10.2025.
//

// KÖTÜ KULLANIM: İç içe ternary operatörler
#include <iostream>

int main() {
    int sayi;
    std::cout << "Bir sayı giriniz: ";
    std::cin >> sayi;

    // Bu kodu anlamak ve hata ayıklamak zordur.
    std::string sonuc = (sayi > 0) ? "Pozitif" : ((sayi < 0) ? "Negatif" : "Sıfır");

    std::cout << "Sonuç: " << sonuc << std::endl;

    // --- DAHA İYİ ALTERNATİF: if-else if-else ---

    std::cout << "\n--- if-else ile daha okunabilir versiyon ---" << std::endl;

    if (sayi > 0) {
        std::cout << "Sonuç: Pozitif" << std::endl;
    } else if (sayi < 0) {
        std::cout << "Sonuç: Negatif" << std::endl;
    } else {
        std::cout << "Sonuç: Sıfır" << std::endl;
    }

    return 0;
}