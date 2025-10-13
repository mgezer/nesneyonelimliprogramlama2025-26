//
// Created by Murat Gezer on 11.10.2025.
//
// **Problem:** Basit bir "Sayı Tahmin Oyunu" yazınız. Program 1-100 arasında rastgele bir sayı tutsun ve
// kullanıcı doğru sayıyı bulana kadar `while` döngüsü içinde tahminlerini "Daha yüksek!" veya "Daha düşük!" şeklinde yönlendirsin.
#include <iostream>
#include <cstdlib> // rand(), srand() fonksiyonları için
#include <ctime>   // time() fonksiyonu için

int main() {
    // 1. Rastgele sayı üretimi için çekirdeği ayarla
    srand(time(0));
    // 2. 1-100 arasında rastgele bir sayı tut (rand() % 100 -> 0-99 arası, +1 -> 1-100 arası)
    int tutulanSayi = rand() % 100 + 1;

    int tahmin;
    bool dogruBilindiMi = false; // Döngüyü kontrol edecek olan bayrak (flag)

    std::cout << "1-100 arasında bir sayı tuttum. Bakalım bulabilecek misin?" << std::endl;

    // Bayrak 'false' olduğu sürece döngü devam eder.
    while (!dogruBilindiMi) {
        std::cout << "Tahminin: ";
        std::cin >> tahmin;

        if (tahmin > tutulanSayi) {
            std::cout << "Daha düşük!" << std::endl;
        } else if (tahmin < tutulanSayi) {
            std::cout << "Daha yüksek!" << std::endl;
        } else {
            std::cout << "Tebrikler, doğru bildin!" << std::endl;
            dogruBilindiMi = true; // Bayrağı 'true' yaparak döngüyü sonlandır.
        }
    }

    return 0;
}