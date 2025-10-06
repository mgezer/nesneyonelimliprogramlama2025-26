//
// Created by Murat Gezer on 6.10.2025.
//

#include <iostream>
using namespace std;

int main() {
    cout << "=== MENÜ ===\n";
    cout << "1. Profil\n2. Ayarlar\n3. Cikis\nSeciminiz: ";

    int secim;
    cin >> secim;

    switch(secim) {
        case 1:
            cout << "Profil sayfasi acildi." << endl;
            break;
        case 2:
            cout << "Ayarlar sayfasi acildi." << endl;
            break;
        case 3:
            cout << "Programdan cikiliyor..." << endl;
            break;
        default:
            cout << "Gecersiz secim!" << endl;
    }

    return 0;
}