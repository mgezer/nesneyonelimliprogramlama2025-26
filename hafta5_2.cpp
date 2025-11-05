//
// Created by Murat Gezer on 26.10.2025.
//

#include <iostream>
#include <string>
using namespace std;
class Ogrenci
{
private:
    int numara;
    string ad;
public:
    Ogrenci()
    {
        cout << "==> Varsayilan Kurucu (Default Constructor) cagrildi." << endl;
        numara = 0;
        ad = "Girilmedi";
    }
    Ogrenci(int ilkNumara, string ilkAd)
    {
        cout << "==> Parametreli Kurucu cagrildi." << endl;
        numara = ilkNumara;
        ad = ilkAd;
    }
    void setNumara(int yeniNumara)
    {
        numara = yeniNumara;
    }
    void setAd(string yeniAd)
    {
        ad = yeniAd;
    }
    int getNumara()
    {
        return numara;
    }
    string getAd()
    {
        return ad;
    }
    void bilgileriYazdir()
    {
        cout << "------------------------" << endl;
        cout << "Ögrenci Adı    : " << ad << endl;
        cout << "Ogrenci Numara : " << numara << endl;
        cout << "------------------------" << endl;
    }

};

int main()
{
    cout << "Program basladi..." << endl;
    cout << "\n--- Nesne 1 (ogr1) Yaratiliyor ---" << endl;

    Ogrenci ogr1;

    cout << "ogr1'in ilk durumu:" << endl;
    ogr1.bilgileriYazdir();

    cout << "\n'set' fonksiyonlari cagriliyor..." << endl;

    ogr1.setAd("Can");
    ogr1.setNumara(123);

    cout << "ogr1'in yeni durumu:" << endl;
    ogr1.bilgileriYazdir();


    cout << "\n--- Nesne 2 (ogr2) Yaratiliyor ---" << endl;

    Ogrenci ogr2(456, "Ayse");

    cout << "ogr2'nin durumu:" << endl;
    ogr2.bilgileriYazdir();

    cout << "\n'get' fonksiyonlari ile veri cekme:" << endl;
    cout << "ogr2'nin adi: " << ogr2.getAd() << endl;

    int ayseNinNumarasi = ogr2.getNumara();
    cout << "ogr2'nin numarasi: " << ayseNinNumarasi << endl;


    cout << "\nProgram bitti." << endl;
    return 0;
}