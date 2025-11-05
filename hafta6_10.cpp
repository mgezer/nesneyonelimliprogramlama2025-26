//
// Created by Murat Gezer on 2.11.2025.
//

#include <iostream>
using namespace std;

class Ogrenci {
    int no;
public:
    Ogrenci(int n) {          // Yapıcı
        no = n;
        cout << "Yapıcı çağrıldı. No = " << no << endl;
    }

    ~Ogrenci() {              // Yıkıcı
        cout << "Yıkıcı çağrıldı. No = " << no << endl;
    }
};

int main() {
    cout << "Blok başlıyor..." << endl;
    {
        Ogrenci o1(101);      // Nesne oluşturuluyor
        Ogrenci o2(202);      // İkinci nesne oluşturuluyor
        cout << "Blok içindeyiz." << endl;
    }                         // Blok biter, o1 ve o2 yok edilir → yıkıcılar çalışır
    cout << "Blok bitti." << endl;
    return 0;
}
