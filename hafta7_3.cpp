//
// Created by Murat Gezer on 23.11.2025.
//
#include <iostream>
#include <string>
using namespace std;
class BankaHesabi {
private:
    double bakiye;               //  Dışarıdan doğrudan erişilemez
    string hesapSahibi;
public:
    // Yapıcı fonksiyon
    BankaHesabi(string sahip, double ilkBakiye = 0.0)
        : hesapSahibi(sahip), bakiye(ilkBakiye) {}
    // Güvenli erişim metotları
    void setBakiye(double b) {
        if (b >= 0) bakiye = b;
    }
    double getBakiye() const {
        return bakiye;
    }
    string getSahip() const {
        return hesapSahibi;
    }
    // Arkadaş fonksiyon tanımı: Sınıf içinden bildirilir
    friend void denetleHesap(const BankaHesabi& hesap);
};
// Arkadaş fonksiyonun tanımı (sınıf dışındadır)
void denetleHesap(const BankaHesabi& hesap) {
    // Private üyelere DOĞRUDAN erişim mümkündür!
    cout << "[DENETİM RAPORU]\n";
    cout << "Hesap Sahibi: " << hesap.hesapSahibi << endl;
    cout << "Gizli Bakiye: " << hesap.bakiye << " TL" << endl; // ← private erişim!

    if (hesap.bakiye < 0) {
        cout << "Uyarı: Hesapta negatif bakiye var!\n";
    } else {
        cout << "Hesap durumu normal.\n";
    }
}
// Ana program
int main() {
    BankaHesabi musteri("Ayşe Yılmaz", 1500.0);

    // Normal kullanıcı erişimi: güvenli metotlarla
    cout << "Müşteri Bakiyesi: " << musteri.getBakiye() << " TL\n\n";

    // Arkadaş fonksiyon: doğrudan private verilere erişir
    denetleHesap(musteri);

    return 0;
}