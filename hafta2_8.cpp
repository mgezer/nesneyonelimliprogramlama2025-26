//
// Created by Murat Gezer on 6.10.2025.
//

#include <iostream>
#include <limits> // numeric_limits için gereklidir.

// Kullanıcıdan güvenli bir şekilde double tipinde veri alan bir fonksiyon
double getValidDoubleInput(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        std::cin >> value;

        // cin'in hata durumuna girip girmediğini kontrol et.
        // Eğer girdi bir sayı değilse, cin başarısız olur.
        if (!std::cin) {
            std::cout << "Hata: Lütfen geçerli bir sayı giriniz." << std::endl;

            // 1. Hata bayraklarını temizle
            std::cin.clear();

            // 2. Girdi tamponundaki hatalı veriyi (enter tuşuna kadar olan kısmı) atla
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        } else {
            // Girdi başarılıysa döngüden çık.
            break;
        }
    }
    return value;
}

int main() {
    double not1, not2;
    const double vizeYuzdesi = 0.4, finalYuzdesi = 0.6;

    // Güvenli girdi fonksiyonunu kullanarak notları al
    not1 = getValidDoubleInput("Vize notunuzu giriniz: ");
    not2 = getValidDoubleInput("Final notunuzu giriniz: ");

    double ortalama = not1 * vizeYuzdesi + not2 * finalYuzdesi;

    std::cout << "Ders ortalamanız: " << ortalama << std::endl;

    return 0;
}