//
// Created by Murat Gezer on 2.11.2025.
//
// Derleyicinin otomatik oluşturduğu varsayılan yapıcı

#include <iostream>
using namespace std;

class Ogrenci {
    int no;
public:
    void yaz() { cout << "Ogrenci nesnesi olustu." << endl; }
};

int main() {
    Ogrenci o1;   // Derleyici otomatik olarak boş bir yapıcı oluşturur
    o1.yaz();
    return 0;
}