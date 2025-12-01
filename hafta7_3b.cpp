//
// Created by Murat Gezer on 24.11.2025.
//

#include <iostream>
using namespace std;
// İleri bildirim (forward declaration) — çünkü Yazıcı sınıfı Dene'den sonra tanımlanacak
class Yazıcı;
class Dene {
private:
    int no;
public:
    // Yapıcı fonksiyon
    Dene(int n = 0) : no(n) {}
    // Arkadaş sınıf bildirimi
    friend class Yazıcı;
};

// Arkadaş sınıf: Dene'nin private üyelerine erişebilir
class Yazıcı {
public:
    // Dene nesnesini alır ve içeriğini yazdırır
    void yaz(const Dene& x) {
        cout << "numara = " << x.no << endl;  //  Private üyeye ERİŞİM
    }
};

// Ana program
int main() {
    Dene test1(7), test2(12);
    Yazıcı yazici;  // Yazıcı sınıfından bir nesne oluştur
    yazici.yaz(test1);  // 1. nesneyi yazdır
    yazici.yaz(test2);  // 2. nesneyi yazdır

    return 0;
}