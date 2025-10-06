//
// Created by Murat Gezer on 6.10.2025.
//

#include <iostream>

int main() {
    int a, b;
    std::cout << "Karşılaştırmak için iki tam sayı giriniz: ";
    std::cin >> a >> b;

    // Ternary Operatör:
    // Koşul: (a < b)
    // Doğru ise dönen değer: a
    // Yanlış ise dönen değer: b
    int min = (a < b) ? a : b;

    std::cout << "Girilen sayılardan küçük olanı: " << min << std::endl;

    return 0;
}