//
// Created by Murat Gezer on 10.10.2025.
//
//  Kullanıcıdan bir sayı alıp, o sayının çarpım tablosunu (1'den 10'a kadar) ekrana yazdıran bir program yazınız.

#include <iostream>
#include <iomanip> // setw manipülatörü için

int main() {
    int sayi;
    std::cout << "Çarpım tablosu için bir sayı giriniz: ";
    std::cin >> sayi;

    for (int i = 1; i <= 10; ++i) {
        std::cout << sayi << " x " << std::setw(2) << i << " = " << sayi * i << std::endl;
    }
    return 0;
}