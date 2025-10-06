//
// Created by Murat Gezer on 5.10.2025.
//

#include <iostream>
#include <string> // std::string ve std::getline için gereklidir.

int main() {
    std::string tamAd;
    std::cout << "Lütfen tam adınızı giriniz: ";

    // cin akışından enter tuşuna basılana kadar tüm satırı oku ve tamAd değişkenine ata.
    std::getline(std::cin, tamAd);

    std::cout << "Hoş geldiniz, " << tamAd << "!" << std::endl;
    return 0;
}