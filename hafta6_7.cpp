//
// Created by Murat Gezer on 2.11.2025.
//
#include <iostream>
#include <string>
using namespace std;
class Kitap {
    string ad;
    string yazar;
    int sayfa;
public:
    // 1. Yapıcı: Parametresiz
    Kitap() {
        ad = "Bilinmiyor";
        yazar = "Bilinmiyor";
        sayfa = 0;
        cout << "Parametresiz yapıcı çağrıldı.\n";
    }
    // 2. Yapıcı: Sadece kitap adıyla
    Kitap(string a) : ad(a), yazar("Bilinmiyor"), sayfa(0) {
        cout << "Tek parametreli yapıcı çağrıldı.\n";
    }
    // 3. Yapıcı: Tüm bilgilerle
    Kitap(string a, string y, int s) : ad(a), yazar(y), sayfa(s) {
        cout << "Üç parametreli yapıcı çağrıldı.\n";
    }
    void yazdir() {
        cout << "Kitap: " << ad
             << " | Yazar: " << yazar
             << " | Sayfa: " << sayfa << endl;
    }
};
int main() {
    Kitap k1;                            // 1. yapıcı
    Kitap k2("Suç ve Ceza");             // 2. yapıcı
    Kitap k3("1984", "George Orwell", 328);  // 3. yapıcı

    cout << endl;
    k1.yazdir();
    k2.yazdir();
    k3.yazdir();
    return 0;
}
