//
// Created by Murat Gezer on 23.11.2025.
//

#include <iostream>
#include <string>
using namespace std;

// Ses sınıfı: Bir ses ifadesini (örneğin "Miyav!" veya "Hav!") saklar
class Ses {
private:
    string ifade; // Örneğin "Miyav!" veya "Hav!"

public:
    // Yapıcı fonksiyon
    Ses(string s) : ifade(s) {}

    // Ses ifadesini ekrana yazdırır
    void yaz() {
        cout << ifade << endl;
    }
};

// Kedi sınıfı: İsmi ve ses ifadesi (miyavlaması) olan bir hayvan
class Kedi {
private:
    string isim;
    Ses miyav; // Bileşim: Kedi bir Ses nesnesine sahiptir

public:
    Kedi(string s) : isim(s), miyav("Miyav!") {}

    void yaz() {
        cout << isim << " ";
        miyav.yaz(); // İçindeki Ses nesnesinin yaz() metodunu çağırır
    }
};

// Köpek sınıfı: İsmi ve ses ifadesi (havlaması) olan bir hayvan
class Köpek {
private:
    string isim;
    Ses hav; // Bileşim: Köpek bir Ses nesnesine sahiptir

public:
    Köpek(string s) : isim(s), hav("Hav!") {}

    void yaz() {
        cout << isim << " ";
        hav.yaz();
    }
};

// Ana fonksiyon
int main() {
    Kedi boncuk("Boncuk");
    Köpek karabas("Karabaş");

    boncuk.yaz();   // Çıktı: Boncuk Miyav!
    karabas.yaz();  // Çıktı: Karabaş Hav!

    return 0;
}