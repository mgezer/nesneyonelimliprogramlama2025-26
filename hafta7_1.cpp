#include <iostream>
#include <string>
using namespace std;

class nokta {
private:
    int a; // Sınıfın özel (private) veri üyesi: noktanın değeri
public:
    // Genel erişime açık fonksiyon: 'a' veri üyesine değer atar
    void atama_yap(int sayi);
    // Genel erişime açık fonksiyon: 'a' veri üyesinin değerini döndürür
    int goruntule();
};
// atama_yap fonksiyonunun tanımı: Parametre olarak gelen 'sayi' değeri, sınıfın 'a' üyesine atanıyor.
void nokta::atama_yap(int sayi) {
    a = sayi;
}
// goruntule fonksiyonunun tanımı: Sınıfın 'a' üyesinin değerini çağrıldığında döndürür.
int nokta::goruntule() {
    return a;
}
int main() {
    // İki adet 'nokta' sınıfı nesnesi oluşturuluyor
    nokta nokta1, nokta2;
    // nokta1 nesnesine 1 değeri atanıyor
    nokta1.atama_yap(1);
    // nokta2, nokta1'in kopyası olarak atanıyor
    // C++'ta sınıflarda derleyici tarafından otomatik olarak üretilen
    // kopyalama ataması (copy assignment) burada devreye girer.
    nokta2 = nokta1;
    // Her iki nesnenin içeriği ekrana yazdırılıyor
    cout << "1. Nesnenin değeri: " << nokta1.goruntule() << endl;
    cout << "2. Nesnenin değeri: " << nokta2.goruntule() << endl;
    return 0;
}

