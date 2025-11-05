//
// Created by Murat Gezer on 2.11.2025.
//
// Tanımlama Sırasında Nesne Ataması

#include <iostream>
using namespace std;

class Bir {
    int x;
    float y;
public:
    // Parametreli yapıcı fonksiyon
    Bir(int _x, float _y) : x(_x), y(_y) {}

    void yaz() {
        cout << "x = " << x << ", y = " << y << endl;
    }
};

int main() {
    Bir n1(1, 2.5);   // n1 oluşturulur
    Bir n2 = n1;      // n1’in üyeleri n2’ye otomatik kopyalanır

    cout << "n1 nesnesi: "; n1.yaz();
    cout << "n2 nesnesi: "; n2.yaz();
    return 0;
}
