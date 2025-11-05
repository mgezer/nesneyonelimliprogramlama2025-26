//
// Created by Murat Gezer on 1.11.2025.
//

#include <iostream>
#include <string>
using namespace std;

class Eleman {
    int no;
    string isim;
public:
    // 1. Yapıcı Fonksiyon (parametresiz)
    Eleman() {
        no = 0;
        isim = "Bilinmiyor";
        cout << "1. Yapıcı çağrıldı -> (no=" << no << ", isim=" << isim << ")\n";
    }
    // 2. Yapıcı Fonksiyon (parametreli)
    Eleman(int i, string s) : no(i), isim(s) {
        cout << "2. Yapıcı çağrıldı -> (no=" << no << ", isim=" << isim << ")\n";
    }
    void yaz() {
        cout << "Numara: " << no << " | Isim: " << isim << endl;
    }
};
int main() {
    Eleman e1;              // 1. yapıcı (parametresiz) çağrılır
    Eleman e2(123, "Ali");  // 2. yapıcı (parametreli) çağrılır
    cout << endl;
    e1.yaz();
    e2.yaz();
    return 0;
}
