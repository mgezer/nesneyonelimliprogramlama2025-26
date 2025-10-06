//
// Created by Murat Gezer on 5.10.2025.
//

#include <iostream>
using namespace std;

int main() {
    const double I_SIKISMA_ORANI = 1.4; // Hava için adyabatik sabit
    double basinc, hacim;

    cout << "Basinc ve Hacim degerlerini giriniz: ";
    cin >> basinc >> hacim;

    // Basit bir termodinamik hesap
    double is = basinc * pow(hacim, I_SIKISMA_ORANI);
    cout << "Is degeri: " << is << endl;

    return 0;
}