//
// Created by Murat Gezer on 5.10.2025.
//
#include <iostream>
using namespace std;

int main() {
    int yas;
    cout << "Yasinizi giriniz: ";
    cin >> yas;

    bool yetiskinMi = (yas >= 18);

    if (yetiskinMi) {
        cout << "Oy kullanmaya hak kazandiniz." << endl;
    } else {
        cout << "Henüz oy kullanamazsiniz." << endl;
    }

    return 0;
}