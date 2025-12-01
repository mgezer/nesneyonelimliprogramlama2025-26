//
// Created by Murat Gezer on 1.12.2025.
//
#include <iostream>
using namespace std;
// 1. Temel Sınıf
class OdemeYontemi {
public:
    // Virtual: Alt sınıfların bu davranışı değiştirebilmesini sağlar
    virtual void ode(double miktar) {
        cout << "Bilinmeyen yontemle " << miktar << " TL odendi." << endl;
    }
    // Sanal yikici (Virtual Destructor) - Polimorfizmde bellek sızıntısını önlemek için önemlidir
    virtual ~OdemeYontemi() {}
};
// 2. KrediKarti Sınıfı
class KrediKarti : public OdemeYontemi {
public:
    void ode(double miktar) override {
        cout << "Kredi karti ile " << miktar << " TL odendi" << endl;
    }
};
// 3. Bitcoin Sınıfı
class Bitcoin : public OdemeYontemi {
public:
    void ode(double miktar) override {
        cout << "Bitcoin cuzdaniyla " << miktar << " TL odendi" << endl;
    }
};
int main() {
    // 5. Polimorfizm Gösterimi
    // Temel sınıf tipinde bir pointer oluşturuyoruz
    OdemeYontemi* odemePtr;
    // Senaryo 1: Pointer bir Kredi Kartı nesnesini göstersin
    odemePtr = new KrediKarti();
    odemePtr->ode(150.50); // Çıktı: Kredi karti ile...
    delete odemePtr; // Belleği temizle
    cout << "-----------------" << endl;
    // Senaryo 2: Aynı pointer şimdi bir Bitcoin nesnesini göstersin
    odemePtr = new Bitcoin();
    odemePtr->ode(0.05);   // Çıktı: Bitcoin cuzdaniyla...
    delete odemePtr; // Belleği temizle
    return 0;
}