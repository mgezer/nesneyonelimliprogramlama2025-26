//
// Created by Murat Gezer on 6.10.2025.
//
#include <iostream>

int main() {
    int sayi;
    std::cout << "Bir tam sayı giriniz: ";
    std::cin >> sayi;

    // Ternary operatör, sayının tek mi çift mi olduğunu belirleyen metni doğrudan
    // cout akışına gönderir.
    std::cout << "Girdiğiniz sayı bir "
              << ((sayi % 2 == 0) ? "Çift" : "Tek")
              << " sayıdır." << std::endl;

    return 0;
}