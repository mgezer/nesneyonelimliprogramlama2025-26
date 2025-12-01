//
// Created by Murat Gezer on 24.11.2025.
//

class Eleman {
public:
    int no;
    Eleman(int _no) : no(_no) {}
};

int main() {
    const Eleman kisi(123);   // 👉 Sabit nesne tanımı
    kisi.no = 333;            // ❌ HATA! Sabit nesne olduğu için izin verilmez.
    return 0;
}


int getNo() const;          // Prototip
int Eleman::getNo() const { // Tanım
    return no;              // ✅ OK — sadece okuma
}


