//
// Created by Murat Gezer on 12.10.2025.
//

#include <iostream>

int main() {
    char devamCevabi;

    do {
        // --- 1. İşlem Bloğu ---
        int sayi;
        long long faktoriyel = 1;
        std::cout << "\nFaktöriyeli hesaplanacak bir sayı giriniz: ";
        std::cin >> sayi;

        if (sayi >= 0) {
            for (int i = 1; i <= sayi; ++i) {
                faktoriyel *= i;
            }
            std::cout << sayi << "! = " << faktoriyel << std::endl;
        } else {
            std::cout << "Negatif sayıların faktöriyeli hesaplanamaz." << std::endl;
        }

        // --- 2. Tekrar Sorgusu Bloğu ---
        std::cout << "\nTekrar hesaplama yapmak istiyor musunuz? (e/h): ";
        std::cin >> devamCevabi;

    } while (tolower(devamCevabi) == 'e'); // Cevap 'e' olduğu sürece döngüye devam et.

    std::cout << "Program sonlandırıldı." << std::endl;

    return 0;
}