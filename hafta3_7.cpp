//
// Created by Murat Gezer on 12.10.2025.
//

#include <iostream>

int main() {
    char cevap;
    do {
        std::cout << "Devam etmek istiyor musunuz? (e/h): ";
        std::cin >> cevap;

        // Girilen karakteri kontrol ve bilgilendirme için küçük harfe çevirebiliriz.
        cevap = tolower(cevap);

        if (cevap != 'e' && cevap != 'h') {
            std::cout << "Hatalı giriş! Lütfen sadece 'e' veya 'h' giriniz." << std::endl;
        }

    } while (cevap != 'e' && cevap != 'h');

    if (cevap == 'e') {
        std::cout << "İşleme devam ediliyor..." << std::endl;
    } else {
        std::cout << "İşlem sonlandırıldı." << std::endl;
    }
    return 0;
}