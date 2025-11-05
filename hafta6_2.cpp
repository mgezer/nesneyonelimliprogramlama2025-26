//
// Created by Murat Gezer on 31.10.2025.
//
#include <iostream>
using namespace std;
class Nokta {
    int x, y;
public:
    // Varsayılan Yapıcı (default constructor)
    Nokta() {
        x = 0; y = 0;
        cout << "Varsayılan yapıcı çağrıldı -> (" << x << "," << y << ")\n";
    }
    // Parametreli Yapıcı
    Nokta(int a, int b) {
        x = a; y = b;
        cout << "Parametreli yapıcı çağrıldı -> (" << x << "," << y << ")\n";
    }
    // Kopya Yapıcı (copy constructor)
    Nokta(const Nokta &n) {
        x = n.x; y = n.y;
        cout << "Kopya yapıcı çağrıldı -> (" << x << "," << y << ")\n";
    }
    // Koordinatları yazdıran fonksiyon
    void yazdir() {
        cout << "(" << x << "," << y << ")\n";
    }
};
int main() {
    Nokta a;             // Varsayılan yapıcı çağrılır
    Nokta b(10, 20);     // Parametreli yapıcı çağrılır
    Nokta c = b;         // Kopya yapıcı çağrılır
    cout << "\n--- Noktalar ---\n";
    cout << "a = "; a.yazdir();
    cout << "b = "; b.yazdir();
    cout << "c = "; c.yazdir();
    return 0;
}
