//
// Created by Murat Gezer on 6.10.2025.
//

#include <iostream>
using namespace std;

int main() {
    // Kullanıcıdan iki sayı almak için değişkenler tanımlanıyor.
    int sayi1, sayi2;

    // Kullanıcıya bilgi veriliyor.
    cout << "Lutfen iki tam sayi giriniz: ";

    // Kullanıcıdan girdi alınıyor.
    cin >> sayi1 >> sayi2;

    // Sayıların toplamı hesaplanıp ekrana yazdırılıyor.
    cout << "Toplam: " << sayi1 + sayi2 << endl;

    return 0;
}