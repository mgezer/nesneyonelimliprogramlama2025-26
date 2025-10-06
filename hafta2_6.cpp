//
// Created by Murat Gezer on 5.10.2025.
//

#include <iostream>
#include <iomanip> // Biçimlendirme manipülatörleri için bu kütüphane gereklidir.

int main() {
    std::string dersAdi1 = "Algoritma Analizi";
    double not1 = 85.5;
    std::string dersAdi2 = "Veri Yapıları";
    double not2 = 92.756;

    // Başlıkları yazdır. setw ile kolon genişlikleri ayarlanıyor.
    std::cout << std::left; // Sola hizalama ayarı
    std::cout << std::setw(30) << "DERS ADI" << std::setw(15) << "NOT" << std::endl;
    std::cout << "-----------------------------------" << std::endl;

    // Notları fixed ve setprecision ile biçimlendirerek yazdır.
    std::cout << std::fixed << std::setprecision(2);
    std::cout << std::setw(30) << dersAdi1 << std::setw(15) << not1 << std::endl;
    std::cout << std::setw(30) << dersAdi2 << std::setw(15) << not2 << std::endl;

    return 0;
}