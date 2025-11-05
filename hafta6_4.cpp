//
// Created by Murat Gezer on 1.11.2025.
//

class Test {
    // Üye değişkenler (sınıfın verileri)
    int i;              // Tamsayı türünde bir üye değişken
    float f;            // Ondalıklı sayı türünde bir üye değişken
public:
    // Yapıcı (constructor) fonksiyon bildirimi
    Test(int i, float f);
    // (İsteğe bağlı olarak burada başka üye fonksiyonlar tanımlanabilir)
};
// Yapıcı fonksiyonun tanımı
// Test sınıfına ait bir nesne oluşturulduğunda bu fonksiyon otomatik olarak çağrılır.
Test::Test(int a, float b) {
    i = a;              // Parametre 'a' sınıfın 'i' üyesine atanır
    f = b;              // Parametre 'b' sınıfın 'f' üyesine atanır
}

// Ana program (programın başlangıç noktası)
int main() {
    // 'deneme' adında bir Test nesnesi oluşturuluyor.
    // Nesne oluşturulurken parametre olarak 2 ve 3.5 değerleri gönderiliyor.
    // Bu değerler yapıcı fonksiyon aracılığıyla i=2, f=3.5 olarak atanacak.
    Test deneme(2, 3.5);


    // Programın sonu — nesne yaşam döngüsünü tamamlar.
    return 0;
}
