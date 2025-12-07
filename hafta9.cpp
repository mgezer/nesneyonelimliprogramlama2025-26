#include <iostream>
#include <string>
#include <vector>
#include <memory>   // unique_ptr, make_unique
#include <fstream>  // dosya islemleri

// ==========================================
// 1. TEMEL SOYUT SINIF (ABSTRACT BASE CLASS)
// ==========================================
class Karakter {
protected:
    std::string isim;
    int can;
    int guc;

public:
    Karakter(const std::string& _isim, int _can, int _guc)
        : isim(_isim), can(_can), guc(_guc) {}

    // Sanal Yikici: Polimorfik silme islemi icin sarttir.
    virtual ~Karakter() = default;

    // Getter ve Setterlar
    std::string getIsim() const { return isim; }
    int getCan() const { return can; }
    int getGuc() const { return guc; }
    void setCan(int _can) { can = _can; }

    // SAF SANAL FONKSİYONLAR (Pure Virtual Functions)
    // Bu sinifi soyut yapar, dogrudan nesne uretilemez.
    virtual void saldir() const = 0;
    virtual void ozelYetenek() const = 0;

    // OPERATOR OVERLOADING (<<): Ekrana kolay yazdirma
    friend std::ostream& operator<<(std::ostream& os, const Karakter& k) {
        os << "[" << k.isim << " | HP:" << k.can << " | STR:" << k.guc << "]";
        return os;
    }
};

// ==========================================
// 2. TÜRETİLMİŞ SINIFLAR (DERIVED CLASSES)
// ==========================================

// --- ALP (SAVASCI) ---
class Alp : public Karakter {
private:
    int kilicUstaligi;

public:
    Alp(const std::string& _isim, int _can, int _guc, int _ustalik)
        : Karakter(_isim, _can, _guc), kilicUstaligi(_ustalik) {}

    void saldir() const override {
        std::cout << ">> " << isim << " kilicini savurdu! (Hasar: "
                  << (guc + kilicUstaligi) << ")\n";
    }

    void ozelYetenek() const override {
        std::cout << ">> " << isim << " 'Kurt Durusu'na gecti! Defans artti.\n";
    }

    int getKilicUstaligi() const { return kilicUstaligi; }
};

// --- KAM (SAMAN) ---
class Kam : public Karakter {
private:
    int mana;

public:
    Kam(const std::string& _isim, int _can, int _guc, int _mana)
        : Karakter(_isim, _can, _guc), mana(_mana) {}

    void saldir() const override {
        std::cout << ">> " << isim << " ruhlardan alev cagirdi! (Hasar: "
                  << (guc + mana) << ")\n";
    }

    void ozelYetenek() const override {
        std::cout << ">> " << isim << " atalarindan sifa diledi.\n";
    }

    // OPERATOR OVERLOADING (--): Mana harcama
    Kam& operator--() {
        if(mana > 0) mana -= 10;
        std::cout << "[Sistem] " << isim << " buyu yapti, manasi azaldi. (Kalan: " << mana << ")\n";
        return *this; // Zincirleme kullanim icin kendisini doner
    }

    int getMana() const { return mana; }
};

// --- BAHSI (OZAN) ---
class Bahsi : public Karakter {
private:
    int bilgelik;

public:
    Bahsi(const std::string& _isim, int _can, int _guc, int _bilgelik)
        : Karakter(_isim, _can, _guc), bilgelik(_bilgelik) {}

    void saldir() const override {
        std::cout << ">> " << isim << " kopuz teline vurdu! Ses dalgasi! (Hasar: "
                  << (guc + bilgelik) << ")\n";
    }

    void ozelYetenek() const override {
        std::cout << ">> " << isim << " destan okuyarak orduya moral verdi.\n";
    }

    int getBilgelik() const { return bilgelik; }

    // OPERATOR OVERLOADING (+=): Baska bir karakteri iyilestirme
    Bahsi& operator+=(Karakter& diger) {
        int sifa = bilgelik / 2;
        diger.setCan(diger.getCan() + sifa);
        std::cout << "[Sistem] " << isim << ", kopuzuyla " << diger.getIsim()
                  << " karakterine " << sifa << " can verdi.\n";
        return *this;
    }
};

// ==========================================
// 3. DOSYA ISLEMLERI (FILE I/O)
// ==========================================

void oyunuKaydet(const std::vector<std::unique_ptr<Karakter>>& ordu, const std::string& dosyaAdi) {
    std::ofstream dosya(dosyaAdi);
    if (!dosya.is_open()) {
        std::cerr << "Hata: Dosya yazilamadi!\n";
        return;
    }

    for (const auto& k : ordu) {
        // dynamic_cast ile tur kontrolu (RTTI)
        if (const Alp* p = dynamic_cast<const Alp*>(k.get())) {
            dosya << "Alp " << p->getIsim() << " " << p->getCan() << " " << p->getGuc() << " " << p->getKilicUstaligi() << "\n";
        }
        else if (const Kam* p = dynamic_cast<const Kam*>(k.get())) {
            dosya << "Kam " << p->getIsim() << " " << p->getCan() << " " << p->getGuc() << " " << p->getMana() << "\n";
        }
        else if (const Bahsi* p = dynamic_cast<const Bahsi*>(k.get())) {
            dosya << "Bahsi " << p->getIsim() << " " << p->getCan() << " " << p->getGuc() << " " << p->getBilgelik() << "\n";
        }
    }
    std::cout << "[IO] Oyun durumu '" << dosyaAdi << "' dosyasina kaydedildi.\n";
}

std::vector<std::unique_ptr<Karakter>> oyunuYukle(const std::string& dosyaAdi) {
    std::vector<std::unique_ptr<Karakter>> yeniOrdu;
    std::ifstream dosya(dosyaAdi);

    if (!dosya.is_open()) {
        std::cout << "[IO] Kayit dosyasi bulunamadi, bos ordu donduruluyor.\n";
        return yeniOrdu;
    }

    std::string tur, isim;
    int can, guc, ekstra;

    while (dosya >> tur >> isim >> can >> guc >> ekstra) {
        if (tur == "Alp")
            yeniOrdu.push_back(std::make_unique<Alp>(isim, can, guc, ekstra));
        else if (tur == "Kam")
            yeniOrdu.push_back(std::make_unique<Kam>(isim, can, guc, ekstra));
        else if (tur == "Bahsi")
            yeniOrdu.push_back(std::make_unique<Bahsi>(isim, can, guc, ekstra));
    }
    std::cout << "[IO] Oyun '" << dosyaAdi << "' dosyasindan yuklendi.\n";
    return yeniOrdu;
}

// ==========================================
// 4. MAIN (SENARYO AKISI)
// ==========================================
int main() {
    std::cout << "--- TURK MITOLOJISI RPG BASLIYOR ---\n\n";

    // 1. Orduyu Olustur (Smart Pointers & Vector)
    std::vector<std::unique_ptr<Karakter>> ordu;
    ordu.push_back(std::make_unique<Alp>("Tarkan", 100, 50, 25)); // Alp: Tarkan
    ordu.push_back(std::make_unique<Kam>("AkAna", 80, 40, 100));  // Kam: AkAna
    ordu.push_back(std::make_unique<Bahsi>("Korkut", 70, 30, 80)); // Bahsi: Dede Korkut

    // 2. Polimorfizm Testi (Herkes Saldirsin)
    std::cout << "--- SAVAS ANI (Polimorfizm) ---\n";
    for (const auto& k : ordu) {
        std::cout << *k << "\n"; // operator<< calisir
        k->saldir();            // Sanal fonksiyon calisir
        k->ozelYetenek();       // Sanal fonksiyon calisir
        std::cout << "----------------\n";
    }

    // 3. Operator Overloading Senaryolari
    std::cout << "\n--- ETKILESIMLER (Operators) ---\n";

    // Casting: Vektorun icindeki pointerlar "Karakter*" tipinde.
    // Ozel operatorleri kullanmak icin gercek turlerine donusturuyoruz.
    Bahsi* bahsiPtr = dynamic_cast<Bahsi*>(ordu[2].get()); // Korkut
    Kam* kamPtr = dynamic_cast<Kam*>(ordu[1].get());       // AkAna
    Karakter* hedefAlp = ordu[0].get();                    // Tarkan

    if (bahsiPtr && hedefAlp) {
        // Bahsi += Alp (Korkut, Tarkan'i iyilestiriyor)
        *bahsiPtr += *hedefAlp;
    }

    if (kamPtr) {
        // --Kam (AkAna buyu yapiyor, manasi azaliyor)
        --(*kamPtr);
    }

    // Durum kontrolu
    std::cout << "Son Durum Tarkan: " << *hedefAlp << "\n";
    std::cout << "Son Durum AkAna:  " << *kamPtr << "\n";

    // 4. Oyunu Kaydet
    std::cout << "\n--- KAYIT ISLEMI ---\n";
    oyunuKaydet(ordu, "oyun_save.txt");

    // 5. Oyunu Yukle (Baska bir vektore)
    std::cout << "\n--- YUKLEME ISLEMI ---\n";
    auto yuklenenOrdu = oyunuYukle("oyun_save.txt");

    std::cout << "\n--- YUKLENEN ORDU KONTROL ---\n";
    for(const auto& k : yuklenenOrdu) {
        std::cout << *k << "\n";
    }

    return 0;
}