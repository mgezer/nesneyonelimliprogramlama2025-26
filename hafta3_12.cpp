//
// Created by Murat Gezer on 13.10.2025.
//

#include <iostream>
#include <string>

// Sadece bir mesaj yazdırır.
void yazdir(const std::string& mesaj) {
    std::cout << mesaj << std::endl;
}

// Bir mesajı belirli sayıda tekrar ederek yazdırır.
void yazdir(const std::string& mesaj, int tekrarSayisi) {
    for (int i = 0; i < tekrarSayisi; ++i) {
        std::cout << mesaj << " ";
    }
    std::cout << std::endl;
}

// Bir mesajı yazdırır ve sonuna bir bitiş karakteri ekler.
void yazdir(const std::string& mesaj, char sonKarakter) {
    std::cout << mesaj << sonKarakter << std::endl;
}

int main() {
    yazdir("Merhaba");                  // 1. versiyon çağrılır
    yazdir("Tekrar", 3);                // 2. versiyon çağrılır
    yazdir("Cümle bitti", '.');         // 3. versiyon çağrılır
    return 0;
}