//
// Created by Murat Gezer on 13.10.2025.
//

#include <iostream>

struct Dikdortgen {
    // Veri Üyeleri
    double uzunluk;
    double genislik;

    // Üye Fonksiyonlar (Metotlar)
    double alanHesapla() {
        return uzunluk * genislik;
    }

    double cevreHesapla() {
        return 2 * (uzunluk + genislik);
    }

    void bilgileriYazdir() {
        std::cout << "Dikdörtgen [Uzunluk: " << uzunluk
                  << ", Genişlik: " << genislik << "]" << std::endl;
        std::cout << "  Alan: " << alanHesapla() << std::endl;
        std::cout << "  Çevre: " << cevreHesapla() << std::endl;
    }
};

int main() {
    Dikdortgen d1 = {10.0, 5.0};
    d1.bilgileriYazdir();

    return 0;
}