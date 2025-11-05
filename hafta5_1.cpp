//
// Created by Murat Gezer on 26.10.2025.
//
#include <iostream>
using namespace std;
class Ornek1
{
public:
    int i;           // 🔹 Veri üyesi (Data member)

    void yaz()       // 🔹 Üye fonksiyon (Member function)
    {
        cout << "i = " << i << endl;
    }
};
int main()
{
    Ornek1 x;        // 🔹 Ornek1 sınıfından x nesnesi oluşturulur
    x.i = 5;         // 🔹 x nesnesinin i üyesine değer atanır
    x.yaz();         // 🔹 x nesnesinin yaz() fonksiyonu çağrılır
    return 0;
}