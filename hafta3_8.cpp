//
// Created by Murat Gezer on 12.10.2025.
//

#include <iostream>

int main() {
    int secim;

    do {
        // Menü her zaman en az bir kez gösterilir.
        std::cout << "\n--- HESAP MAKİNESİ ---\n";
        std::cout << "1. Toplama\n";
        std::cout << "2. Çıkarma\n";
        std::cout << "0. Çıkış\n";
        std::cout << "Seçiminiz: ";
        std::cin >> secim;

        if (secim == 1) {
            std::cout << "Toplama işlemi seçildi.\n";
            // ... Toplama kodları buraya gelir ...
        } else if (secim == 2) {
            std::cout << "Çıkarma işlemi seçildi.\n";
            // ... Çıkarma kodları buraya gelir ...
        }

    } while (secim != 0); // Kullanıcı 0'ı seçmediği sürece menüyü tekrar göster.

    std::cout << "Programdan çıkılıyor. Hoşça kalın!" << std::endl;

    return 0;
}