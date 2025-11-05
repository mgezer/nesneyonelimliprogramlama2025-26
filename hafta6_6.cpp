//
// Created by Murat Gezer on 2.11.2025.
//
class Eleman {
    int no;
    string isim;
public:
    // 1. Yapıcı Fonksiyon (parametresiz)
    Eleman() {
        no = 0;
        isim = "Bilinmiyor";
    }

    // 2. Yapıcı Fonksiyon (parametreli)
    Eleman(int i, string s) : no(i), isim(s) {}
};

int main() {
    Eleman e1;              // 1. yapıcı çağrılır
    Eleman e2(123, "Ali");  // 2. yapıcı çağrılır
}
