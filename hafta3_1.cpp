//
// Created by Murat Gezer on 10.10.2025.
//
// Problem 3.1: 1'den 10'a kadar olan sayıların karelerini ekrana yazdıran bir program yazınız.

#include <iostream>

int main() {
    std::cout << "1'den 10'a kadar olan sayıların kareleri:" << std::endl;
    // Başlatma: i = 1
    // Koşul: i, 10'dan küçük veya eşit olduğu sürece devam et
    // Artırım: Her adımdan sonra i'yi 1 artır
    for (int i = 1; i <= 10; ++i) {
        std::cout << i << " * " << i << " = " << i * i << std::endl;
    }
    return 0;
}