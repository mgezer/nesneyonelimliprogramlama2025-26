//
// Created by Murat Gezer on 5.10.2025.
//

// Dosya: adyabatik_is_hesabi.cpp
// Açıklama: Bir gazın adyabatik işlem sırasında yaptığı işi hesaplar.
// Formül: W = P * V^γ
// Burada:
//   P = Basınç (Pa)
//   V = Hacim (m³)
//   γ = Adyabatik sabit (hava için yaklaşık 1.4)

#include <iostream>  // Standart girdi/çıktı işlemleri için
#include <cmath>     // pow() fonksiyonu için gerekli

using namespace std;

int main() {
    // Fiziksel sabit: Hava için adyabatik sabit (gamma)
    const double ADYABATIK_SABIT = 1.4;

    // Kullanıcıdan alınacak değişkenler
    double basinc;   // Basınç (Pascal)
    double hacim;    // Hacim (metreküp)

    // Kullanıcıya bilgi verilir ve girdi istenir
    cout << "=== Adyabatik Is Hesaplayici ===" << endl;
    cout << "Lutfen gazin basincini (Pa) ve hacmini (m^3) giriniz:" << endl;
    cout << "Basinc ve hacim degerlerini boslukla ayirarak giriniz: ";

    // Kullanıcıdan iki değeri aynı anda al
    cin >> basinc >> hacim;

    // Girdi doğrulama: Hacim negatif veya sıfır olamaz (pow için tanımsız olabilir)
    if (hacim <= 0) {
        cout << "HATA: Hacim sifirdan buyuk olmalidir!" << endl;
        return 1; // Hata koduyla çıkış
    }

    // İş hesabı: W = P * V^γ
    double isDegeri = basinc * pow(hacim, ADYABATIK_SABIT);

    // Sonucu kullanıcıya net bir şekilde sun
    cout << "\n--- Sonuc ---" << endl;
    cout << "Adyabatik is degeri: " << isDegeri << " Joule" << endl;

    return 0; // Başarılı çıkış
}