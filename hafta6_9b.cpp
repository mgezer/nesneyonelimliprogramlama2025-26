//
// Created by Murat Gezer on 2.11.2025.
//
// Fonksiyona Parametre Olarak Nesne Gönderme
#include <iostream>
using namespace std;

class Bir {
    int x;
    float y;
public:
    Bir(int _x, float _y) : x(_x), y(_y) {}

    void yaz() {
        cout << "x = " << x << ", y = " << y << endl;
    }
};

// Nesne parametre olarak alınıyor
void fon(Bir a) {
    cout << "fon() içindeki nesne: ";
    a.yaz();
}

int main() {
    Bir nsn(1, 2.5);
    fon(nsn);   // nsn’in kopyası oluşturulup fonksiyon içindeki a’ya atanır
    return 0;
}
