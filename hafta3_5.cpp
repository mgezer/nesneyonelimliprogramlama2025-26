//
// Created by Murat Gezer on 10.10.2025.
//

// **Problem:** Kullanıcı `-1` girene kadar girilen notları toplayan ve bu notların ortalamasını hesaplayan bir program yazınız.
// `-1`değeri toplama ve ortalamaya dahil edilmemelidir. Bu `-1` değerine "gözcü değer" denir çünkü döngünün sonlanması gerektiğini işaret eder.



#include <iostream>
#include <iomanip> // setprecision için

int main() {
    int girilenNot = 0;
    int toplam = 0;
    int notSayisi = 0;

    std::cout << "Notları giriniz (bitirmek için -1 girin):" << std::endl;

    // Döngüye girmeden önce ilk notu alıyoruz.
    std::cin >> girilenNot;

    // Kullanıcı -1 girmediği sürece döngü devam eder.
    while (girilenNot != -1) {
        toplam += girilenNot;
        notSayisi++;
        std::cin >> girilenNot; // Bir sonraki notu al. Bu satır koşulu günceller.
    }

    if (notSayisi > 0) {
        double ortalama = static_cast<double>(toplam) / notSayisi;
        std::cout << "Girilen " << notSayisi << " adet notun ortalaması: "
                  << std::fixed << std::setprecision(2) << ortalama << std::endl;
    } else {
        std::cout << "Hesaplamak için hiç not girilmedi." << std::endl;
    }

    return 0;
}