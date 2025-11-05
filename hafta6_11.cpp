// Nesne Tabanlı Programlama – Ders Örneği
// Dinamik bellek yönetimi içeren Hesaplayıcı sınıfı
// Yapıcı ve yıkıcı fonksiyonlar ile RAII ilkesinin uygulanması

#include <iostream>
using namespace std;

class Hesaplayici {
private:
    int* veri;           // Dinamik olarak ayrılmış tamsayı dizisini gösteren işaretçi
    size_t boyut;        // Dizinin boyutu (esnek olabilmesi için sabit değil)

    // Yardımcı (utility) fonksiyon: Dinamik dizideki elemanların toplamını hesaplar
    int toplam() const {
        int genelToplam = 0;
        for (size_t i = 0; i < boyut; ++i) {
            genelToplam += veri[i];
        }
        return genelToplam;
    }

public:
    // Yapıcı fonksiyon: Dinamik bellek ayırır ve nesneyi başlatır
    Hesaplayici(size_t n) : boyut(n), veri(nullptr) {
        // 'veri' işaretçisine 'n' adet tamsayı için heap'te yer ayrılır
        veri = new int[boyut];
        cout << boyut << " elemanlık dinamik dizi için bellek ayrıldı." << endl;
    }

    // Yıkıcı fonksiyon: Dinamik olarak ayrılmış belleği serbest bırakır
    // Bellek sızıntısını önlemek için kritik öneme sahiptir
    ~Hesaplayici() {
        delete[] veri;  // 'new[]' ile ayrılmışsa 'delete[]' ile serbest bırakılmalı
        veri = nullptr; // İyi bir alışkanlık: dangling pointer riskini azaltır
        cout << "Dinamik bellek başarıyla temizlendi." << endl;
    }

    // Dizi elemanlarını kullanıcıdan almak için bir arayüz
    void veriAl() {
        cout << boyut << " adet tamsayı giriniz:" << endl;
        for (size_t i = 0; i < boyut; ++i) {
            cin >> veri[i];
        }
    }

    // Ortalama hesaplama fonksiyonu
    // Yardımcı 'toplam()' fonksiyonunu kullanarak ortalama döndürür
    float ortalamaHesapla() const {
        if (boyut == 0) return 0.0f;  // Güvenlik önlemi: sıfıra bölme hatası
        return static_cast<float>(toplam()) / static_cast<float>(boyut);
    }

    // Opsiyonel: Ortalama hesaplanmadan önce verileri yazdırmak için
    void verileriGoster() const {
        cout << "Girilen veriler: ";
        for (size_t i = 0; i < boyut; ++i) {
            cout << veri[i] << " ";
        }
        cout << endl;
    }
};

// Ana fonksiyon
int main() {
    const size_t N = 5;  // Dizi boyutu sabit olarak 5 alındı (esnek de olabilir)

    // Hesaplayici nesnesi oluşturuluyor → yapıcı fonksiyon çağrılıyor
    Hesaplayici hesap(N);

    // Kullanıcıdan veri alınıyor
    hesap.veriAl();

    // Opsiyonel: Girilen veriler ekrana yazdırılıyor
    hesap.verileriGoster();

    // Ortalama hesaplanıyor ve ekrana basılıyor
    float sonuc = hesap.ortalamaHesapla();
    cout << "Ortalama: " << sonuc << endl;

    // main() sona erdiğinde 'hesap' nesnesi otomatik olarak yok edilir
    // → yıkıcı fonksiyon çağrılır ve dinamik bellek temizlenir

    return 0;
}