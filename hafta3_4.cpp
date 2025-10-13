//
// Created by Murat Gezer on 10.10.2025.
//

// Problem 3.4: Bir sayının basamaklarını tersten yazdıran bir program yazınız (Örn: 123 -> 321).

#include <iostream>

int main() {
    int sayi, basamak;
    std::cout << "Bir sayı giriniz: ";
    std::cin >> sayi;

    std::cout << "Sayının tersi: ";
    while (sayi > 0) {
        basamak = sayi % 10; // Son basamağı al
        std::cout << basamak;
        sayi = sayi / 10; // Son basamağı at
    }
    std::cout << std::endl;
    return 0;
}