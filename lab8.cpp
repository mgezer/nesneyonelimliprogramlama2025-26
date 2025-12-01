//
// Created by Murat Gezer on 1.12.2025.
//

//
// RPG Oyunu Karakter Sistemi - Kalıtım ve Polymorphism Laboratuvarı
//

#include <iostream>
#include <string>

using namespace std;

//--------------------------------------------------------
// 1. Temel sınıf: Karakter
//--------------------------------------------------------
class Karakter {
protected:
    string ad;   // Ortak özellik: karakter adı

public:
    // TODO: Kurucu fonksiyonu tanımlayın
    // Karakter(const string& ad);

    // TODO: Saldırı fonksiyonunu virtual olarak tanımlayın
    // virtual void saldir();

    // Virtual destructor (polymorphic delete için gerekli)
    // TODO: Boş bir virtual destructor tanımlayın
    // virtual ~Karakter();
};

//--------------------------------------------------------
// 2. Türemiş sınıf: Savasci
//--------------------------------------------------------
class Savasci : public Karakter {
public:
    // TODO: Kurucu fonksiyonu tanımlayın
    // Savasci(const string& ad);

    // TODO: saldir() fonksiyonunu override edin
    // İçeride ekrana savaşçıya özgü bir mesaj yazdırın
    // örn: "<ad> kılıçla saldırıyor!"
    // void saldir() override;
};

//--------------------------------------------------------
// 3. Türemiş sınıf: Buyucu
//--------------------------------------------------------
class Buyucu : public Karakter {
public:
    // TODO: Kurucu fonksiyonu tanımlayın
    // Buyucu(const string& ad);

    // TODO: saldir() fonksiyonunu override edin
    // İçeride ekrana büyücüye özgü bir mesaj yazdırın
    // örn: "<ad> büyü yapıyor!"
    // void saldir() override;
};

//--------------------------------------------------------
// 4. main fonksiyonu: Polymorphism gösterimi
//--------------------------------------------------------
int main() {
    // Temel sınıf türünde pointer
    Karakter* karakterPtr = nullptr;

    // Senaryo 1: Savaşçı
    // TODO:
    // 1) yeni bir Savasci nesnesi oluşturup karakterPtr'a atayın
    // 2) karakterPtr üzerinden saldir() fonksiyonunu çağırın
    // 3) delete ile belleği temizleyin

    cout << "-------------------------" << endl;

    // Senaryo 2: Büyücü
    // TODO:
    // 1) yeni bir Buyucu nesnesi oluşturup karakterPtr'a atayın
    // 2) karakterPtr üzerinden saldir() fonksiyonunu çağırın
    // 3) delete ile belleği temizleyin

    return 0;
}
