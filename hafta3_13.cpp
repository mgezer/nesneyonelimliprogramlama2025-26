//
// Created by Murat Gezer on 13.10.2025.
//

#include <iostream>
#include <string>

// Kullanıcıyı ID'sine göre bulur (simülasyon)
void kullaniciBul(int id) {
    std::cout << "Veritabanında " << id << " ID'li kullanıcı aranıyor..." << std::endl;
    // ... veritabanı arama kodları ...
}

// Kullanıcıyı kullanıcı adına göre bulur (simülasyon)
void kullaniciBul(const std::string& kullaniciAdi) {
    std::cout << "Veritabanında '" << kullaniciAdi << "' adlı kullanıcı aranıyor..." << std::endl;
    // ... veritabanı arama kodları ...
}

int main() {
    kullaniciBul(101);             // ID ile arama versiyonu çağrılır.
    kullaniciBul("mgezer");        // Kullanıcı adı ile arama versiyonu çağrılır.
    return 0;
}