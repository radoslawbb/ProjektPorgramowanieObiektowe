// projektprogobiekt.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Balinski Radoslaw 167691

#include <iostream>
#include <string>
#include <sstream>
#include <fstream>

using namespace std;

class Kot {
private:
    string imiePrywatne;
protected:
    int wiek;
public:
    Kot(string imie, int w) {
        imiePrywatne = imie;
        wiek = w;
    }

    virtual ~Kot() {}

    virtual string getNazwaKlasy() const {
        return "Kot";
    }

    virtual void wyswietl() const {
        cout << "Klasa: " << getNazwaKlasy() << "  Imie: " << imiePrywatne << "  Wiek: " << wiek << " lat";
    }

    virtual string oddzielSrednikami() const {
        return getNazwaKlasy() + ";" + imiePrywatne + ";" + to_string(wiek);
    }

    void setDane(string noweImie, int nowyWiek) {
        imiePrywatne = noweImie;
        wiek = nowyWiek;
    }

    virtual void MMDOO() {}
};

// klasy posrednie

class KotDomowy : public Kot {
private:
    string ulubionaKarma;
protected:
    bool czyMruczy;
public:
    KotDomowy(string imie, int w, string karma, bool mrucz) : Kot(imie, w) {
        ulubionaKarma = karma;
        czyMruczy = mrucz;
    }
    string getNazwaKlasy() const override {
        return "KotDomowy";
    }
    void wyswietl() const override {
        Kot::wyswietl();
        cout << "  Karma: " << ulubionaKarma << "  Czy mruczy: " << (czyMruczy ? "Tak" : "Nie");
    }
    void MMDOO() override {
        cout << "Podaj nowa ulubiona karme: ";
        cin >> ulubionaKarma;
        cout << "Czy mruczy (1 - Tak, 0 - Nie): ";
        cin >> czyMruczy;
    }
};

class DzikiKot : public Kot {
private:
    string srodowisko;
protected:
    bool czyPolujeWStadzie;
public:
    DzikiKot(string imie, int w, string srod, bool stado) : Kot(imie, w) {
        srodowisko = srod;
        czyPolujeWStadzie = stado;
    }
    string getNazwaKlasy() const override {
        return "DzikiKot";
    }
    void wyswietl() const override {
        Kot::wyswietl();
        cout << "  Srodowisko: " << srodowisko << "  Stado: " << (czyPolujeWStadzie ? "Tak" : "Nie");
    }
    string oddzielSrednikami() const override {
        return Kot::oddzielSrednikami() + ";" + srodowisko + ";" + to_string(czyPolujeWStadzie);
    }
    void MMDOO() override {
        cout << "Podaj nowe srodowisko: ";
        cin >> srodowisko;
        cout << "Czy poluje w stadzie (1 - Tak, 0 - Nie): ";
        cin >> czyPolujeWStadzie;
    }
};

class KotRasowy : public Kot {
private:
    string numerRodowodu;
protected:
    int cenaCertyfikatu;
public:
    KotRasowy(string imie, int w, string rodowod, int cena) : Kot(imie, w) {
        numerRodowodu = rodowod;
        cenaCertyfikatu = cena;
    }
    string getNazwaKlasy() const override {
        return "KotRasowy";
    }
    void wyswietl() const override {
        Kot::wyswietl();
        cout << "  Numer rodowodu: " << numerRodowodu << "  Cena certyfikatu: " << cenaCertyfikatu;
    }
    void MMDOO() override {
        cout << "Podaj nowy numer rodowodu: ";
        cin >> numerRodowodu;
        cout << "Podaj nowa cene certyfikatu: ";
        cin >> cenaCertyfikatu;
    }
};

// liscie

class Dachowiec : public KotDomowy {
private:
    string miastoPochodzenia;
protected:
    int ileMyszyZlapal;
public:
    Dachowiec(string imie, int w, string karma, bool mrucz, string miasto)
        : KotDomowy(imie, w, karma, mrucz) {
        miastoPochodzenia = miasto;
        ileMyszyZlapal = 1;
    }
    string getNazwaKlasy() const override { return "Dachowiec"; }
    void wyswietl() const override {
        KotDomowy::wyswietl();
        cout << "  Pochodzenie: " << miastoPochodzenia;
    }
    string oddzielSrednikami() const override {
        return KotDomowy::oddzielSrednikami() + ";" + miastoPochodzenia;
    }
    void MMDOO() override {
        KotDomowy::MMDOO();
        cout << "Podaj nowe miasto pochodzenia: ";
        cin >> miastoPochodzenia;
    }
};

class Pers : public KotDomowy {
private:
    string kolorFutra;
protected:
    int jakCzestoSieCzesze;
public:
    Pers(string imie, int w, string karma, bool mrucz, string kolor)
        : KotDomowy(imie, w, karma, mrucz) {
        kolorFutra = kolor;
        jakCzestoSieCzesze = 3;
    }
    string getNazwaKlasy() const override { return "Pers"; }
    void wyswietl() const override {
        KotDomowy::wyswietl();
        cout << "  Futro: " << kolorFutra;
    }
    string oddzielSrednikami() const override {
        return KotDomowy::oddzielSrednikami() + ";" + kolorFutra;
    }
    void MMDOO() override {
        KotDomowy::MMDOO();
        cout << "Podaj nowy kolor futra: ";
        cin >> kolorFutra;
    }
};

class Syjamski : public DzikiKot {
private:
    string kolorOczu;
protected:
    int jakGlosnoMiauczy;
public:
    Syjamski(string imie, int w, string srod, bool stado, string oczy)
        : DzikiKot(imie, w, srod, stado) {
        kolorOczu = oczy;
        jakGlosnoMiauczy = 4;
    }
    string getNazwaKlasy() const override { return "Syjamski"; }
    void wyswietl() const override {
        DzikiKot::wyswietl();
        cout << "  Oczy: " << kolorOczu;
    }
    string oddzielSrednikami() const override {
        return DzikiKot::oddzielSrednikami() + ";" + kolorOczu;
    }
    void MMDOO() override {
        DzikiKot::MMDOO();
        cout << "Podaj nowy kolor oczu: ";
        cin >> kolorOczu;
    }
};

class MaineCoon : public KotRasowy {
private:
    double dlugoscOgona;
protected:
    int waga;
public:
    MaineCoon(string imie, int w, string rodowod, int cena, double ogon)
        : KotRasowy(imie, w, rodowod, cena) {
        dlugoscOgona = ogon;
        waga = 3;
    }
    string getNazwaKlasy() const override { return "MaineCoon"; }
    void wyswietl() const override {
        KotRasowy::wyswietl();
        cout << "  Ogon: " << dlugoscOgona << " cm";
    }
    string oddzielSrednikami() const override {
        return KotRasowy::oddzielSrednikami() + ";" + to_string(dlugoscOgona);
    }
    void MMDOO() override {
        KotRasowy::MMDOO();
        cout << "Podaj nowa dlugosc ogona (cm): ";
        cin >> dlugoscOgona;
    }
};

class Sfinks : public KotRasowy {
private:
    int poziomPielegnacjiGlowy;
protected:
    int jakaLubiTemperature;
public:
    Sfinks(string imie, int w, string rodowod, int cena, int poziom)
        : KotRasowy(imie, w, rodowod, cena) {
        poziomPielegnacjiGlowy = poziom;
        jakaLubiTemperature = 30;
    }
    string getNazwaKlasy() const override { return "Sfinks"; }
    void wyswietl() const override {
        KotRasowy::wyswietl();
        cout << " Pielegnacja (1-5): " << poziomPielegnacjiGlowy;
    }
    string oddzielSrednikami() const override {
        return KotRasowy::oddzielSrednikami() + ";" + to_string(poziomPielegnacjiGlowy);
    }
    void MMDOO() override {
        KotRasowy::MMDOO();
        cout << "Podaj nowy poziom pielegnacji (1-5): ";
        cin >> poziomPielegnacjiGlowy;
    }
};

struct ObiektWSystemie {
    string kluczObiektu;
    Kot* wskKot;
};

ObiektWSystemie bazaKotow[100];
int rozmiarBazy = 0;
string aktualnyWezel = "Kot";

bool czyLiscDrzewa(string wezel) {
    if (wezel == "Dachowiec" || wezel == "Pers" || wezel == "Syjamski" || wezel == "MaineCoon" || wezel == "Sfinks") {
        return true;
    }
    return false;
}

bool czyPotomek(string rodzic, string dziecko) {
    if (rodzic == "Kot") return true;
    if (rodzic == "KotDomowy" && (dziecko == "KotDomowy" || dziecko == "Dachowiec" || dziecko == "Pers")) return true;
    if (rodzic == "DzikiKot" && (dziecko == "DzikiKot" || dziecko == "Syjamski")) return true;
    if (rodzic == "KotRasowy" && (dziecko == "KotRasowy" || dziecko == "MaineCoon" || dziecko == "Sfinks")) return true;
    if (rodzic == "Syjamski" && dziecko == "Syjamski") return true;
    if (rodzic == "Dachowiec" && dziecko == "Dachowiec") return true;
    if (rodzic == "Pers" && dziecko == "Pers") return true;
    if (rodzic == "MaineCoon" && dziecko == "MaineCoon") return true;
    if (rodzic == "Sfinks" && dziecko == "Sfinks") return true;
    return false;
}

int main() {
    string liniaKomendy;
    cout << "Wpisz 'TREE' zeby zobaczyc strukture.\n";

    while (true) {
        cout << "\n" << aktualnyWezel << " ";
        if (!getline(cin, liniaKomendy)) break;
        if (liniaKomendy.empty()) continue;

        stringstream liniaStream(liniaKomendy);
        string polecenie;
        liniaStream >> polecenie;

        if (polecenie == "CD") {
            string nowyWezel;
            liniaStream >> nowyWezel;
            if (nowyWezel == "Kot" || nowyWezel == "KotDomowy" || nowyWezel == "DzikiKot" || nowyWezel == "KotRasowy" ||
                nowyWezel == "Dachowiec" || nowyWezel == "Pers" || nowyWezel == "Syjamski" || nowyWezel == "MaineCoon" || nowyWezel == "Sfinks") {
                aktualnyWezel = nowyWezel;
            }
            else {
                cout << "Niepoprawna nazwa klasy.\n";
            }
        }
        else if (polecenie == "MO") {
            if (!czyLiscDrzewa(aktualnyWezel)) {
                cout << "Obiekty mozna tworzyc tylko w liscich.\n";
                continue;
            }
            if (rozmiarBazy >= 100) {
                cout << "Brak miejsca w tablicy (maksymalnie 100 obiektow).\n";
                continue;
            }

            string nazwa, imie;
            int wiek = -1;
            liniaStream >> nazwa >> imie >> wiek;

            if (nazwa.empty() || imie.empty() || wiek < 0) {
                cout << "Dachowiec: MO [nazwa obiektu] [imie kota] [wiek] [karma] [czy miauczy 1 - Tak, 0 - Nie] [miasto z ktorego pochodzi]\n";
                cout << "Pers: MO [nazwa obiektu] [imie kota] [wiek] [karma] [czy miauczy 1 - Tak, 0 - Nie] [kolor futra]\n";
                cout << "Syjamski: MO [nazwa obiektu] [imie kota] [wiek] [srodowisko w ktorym zyje] [czy poluje w stadzie 1 - Tak, 0 - Nie] [kolor oczu]\n";
                cout << "MaineCoon: MO [nazwa obiektu] [imie kota] [wiek] [numer rodowodu] [cena certyfikatu] [ogon w cm]\n";
                cout << "Sfinks: MO [nazwa obiektu] [imie kota] [wiek] [numer rodowodu] [cena certyfikatu] [pielegnacja 1 - 5]\n";
                continue;
            }

            Kot* nowyKot = NULL;

            if (aktualnyWezel == "Dachowiec") {
                string karma, miasto;
                bool czyMiau;
                liniaStream >> karma >> czyMiau >> miasto;
                nowyKot = new Dachowiec(imie, wiek, karma, czyMiau, miasto);
            }
            else if (aktualnyWezel == "Pers") {
                string kolorF, karma;
                bool czyMiau;
                liniaStream >> karma >> czyMiau >> kolorF;
                nowyKot = new Pers(imie, wiek, karma, czyMiau, kolorF);
            }
            else if (aktualnyWezel == "Syjamski") {
                string srod;
                bool stado;
                string oczy;
                liniaStream >> srod >> stado >> oczy;
                nowyKot = new Syjamski(imie, wiek, srod, stado, oczy);
            }
            else if (aktualnyWezel == "MaineCoon") {
                string nrRodowod;
                int cenaCer;
                double ogon;
                liniaStream >> nrRodowod >> cenaCer >> ogon;
                nowyKot = new MaineCoon(imie, wiek, nrRodowod, cenaCer, ogon);
            }
            else if (aktualnyWezel == "Sfinks") {
                string nrRodowod;
                int cenaCer, piel;
                liniaStream >> nrRodowod >> cenaCer >> piel;
                nowyKot = new Sfinks(imie, wiek, nrRodowod, cenaCer, piel);
            }
            if (nowyKot != NULL) {
                bazaKotow[rozmiarBazy].kluczObiektu = nazwa;
                bazaKotow[rozmiarBazy].wskKot = nowyKot;
                rozmiarBazy++;
                cout << "Dodano kota '" << nazwa << "' do klasy " << aktualnyWezel << "\n";
            }
        }
        else if (polecenie == "MDO") {
            if (!czyLiscDrzewa(aktualnyWezel)) {
                cout << "Modyfikacji mozna dokonac tylko z poziomu liscia.\n";
                continue;
            }

            string nazwa;
            liniaStream >> nazwa;
            int indeksDoModyfikacji = -1;

            for (int i = 0; i < rozmiarBazy; i++) {
                if (bazaKotow[i].kluczObiektu == nazwa && bazaKotow[i].wskKot->getNazwaKlasy() == aktualnyWezel) {
                    indeksDoModyfikacji = i;
                    break;
                }
            }

            if (indeksDoModyfikacji != -1) {
                string noweImie;
                int nowyWiek;

                cout << " Modyfikacja kota '" << nazwa << "'\n";
                cout << "Podaj nowe imie: ";
                cin >> noweImie;
                cout << "Podaj nowy wiek: ";
                cin >> nowyWiek;

                bazaKotow[indeksDoModyfikacji].wskKot->setDane(noweImie, nowyWiek);
                bazaKotow[indeksDoModyfikacji].wskKot->MMDOO();

                cin.ignore();
                cout << "Obiekt '" << nazwa << "' zostal pomyslnie zmodyfikowany.\n";
            }
            else {
                cout << "Nie ma takiego obiektu w tym wezle.\n";
            }
        }
        else if (polecenie == "DO") {
            if (!czyLiscDrzewa(aktualnyWezel)) {
                cout << "Mozna usuwac obiekty tylko z poziomu liscia.\n";
                continue;
            }

            string nazwa;
            liniaStream >> nazwa;
            int indeksDoUsuniecia = -1;

            for (int i = 0; i < rozmiarBazy; i++) {
                if (bazaKotow[i].kluczObiektu == nazwa && bazaKotow[i].wskKot->getNazwaKlasy() == aktualnyWezel) {
                    indeksDoUsuniecia = i;
                    break;
                }
            }
            if (indeksDoUsuniecia != -1) {
                delete bazaKotow[indeksDoUsuniecia].wskKot;

                for (int j = indeksDoUsuniecia; j < rozmiarBazy - 1; j++) {
                    bazaKotow[j] = bazaKotow[j + 1];
                }

                rozmiarBazy--;

                cout << "Usunieto kota '" << nazwa << "'\n";
            }
            else {
                cout << "Nie ma takiego obiektu w tym wezle.\n";
            }
        }
        else if (polecenie == "DIR") {
            cout << "Koty nalezace do poddrzewa klasy " << aktualnyWezel << ":\n";

            for (int i = 0; i < rozmiarBazy; i++) {
                if (czyPotomek(aktualnyWezel, bazaKotow[i].wskKot->getNazwaKlasy())) {
                    cout << " - " << bazaKotow[i].kluczObiektu << " [" << bazaKotow[i].wskKot->getNazwaKlasy() << "]\n";
                }
            }
        }
        else if (polecenie == "SHOW") {
            string nazwa;
            liniaStream >> nazwa;
            bool znaleziono = false;

            for (int i = 0; i < rozmiarBazy; i++) {
                if (bazaKotow[i].kluczObiektu == nazwa) {
                    bazaKotow[i].wskKot->wyswietl();
                    cout << "\n";
                    znaleziono = true;
                    break;
                }
            }
            if (!znaleziono) {
                cout << "Nie znaleziono obiektu.\n";
            }
        }
        else if (polecenie == "TREE") {
            cout << "Struktura klas:\n";
            cout << "Kot\n";
            cout << "   KotDomowy\n";
            cout << "       Dachowiec\n";
            cout << "       Pers\n";
            cout << "   DzikiKot\n";
            cout << "       Syjamski\n";
            cout << "   KotRasowy\n";
            cout << "       MaineCoon\n";
            cout << "       Sfinks\n";
        }
        else if (polecenie == "SAVE") {
            ofstream plik("baza_kotow.txt");
            if (plik.is_open()) {
                for (int i = 0; i < rozmiarBazy; i++) {
                    plik << bazaKotow[i].kluczObiektu << ";" << bazaKotow[i].wskKot->oddzielSrednikami() << "\n";
                }

                cout << "Zapisano baze danych do pliku 'baza_kotow.txt'.\n";
                plik.close();
            }
        }
        else if (polecenie == "READ") {
            ifstream plik("baza_kotow.txt");
            if (plik.is_open()) {
                for (int i = 0; i < rozmiarBazy; i++) {
                    delete bazaKotow[i].wskKot;
                }

                rozmiarBazy = 0;

                string linia;
                while (getline(plik, linia)) {
                    stringstream liniaOdczyt(linia);
                    string klucz, klasa, imie, wiekStr;
                    getline(liniaOdczyt, klucz, ';');
                    getline(liniaOdczyt, klasa, ';');
                    getline(liniaOdczyt, imie, ';');
                    getline(liniaOdczyt, wiekStr, ';');

                    if (klucz.empty()) continue;
                    int wiek = stoi(wiekStr);

                    Kot* wczytanyKot = NULL;

                    if (klasa == "Dachowiec") {
                        string miasto;
                        getline(liniaOdczyt, miasto, ';');
                        wczytanyKot = new Dachowiec(imie, wiek, "myszy", true, miasto); // tu ustawione domyslne bo juz niemam sil na ten komputersfgsngks
                    }
                    else if (klasa == "Pers") {
                        string kolor;
                        getline(liniaOdczyt, kolor, ';');
                        wczytanyKot = new Pers(imie, wiek, "ryby", true, kolor);
                    }
                    else if (klasa == "Syjamski") {
                        string srod, stadoStr, oczy;
                        getline(liniaOdczyt, srod, ';');
                        getline(liniaOdczyt, stadoStr, ';');
                        getline(liniaOdczyt, oczy, ';');
                        wczytanyKot = new Syjamski(imie, wiek, srod, stadoStr == "1", oczy);
                    }
                    else if (klasa == "MaineCoon") {
                        string ogonStr;
                        getline(liniaOdczyt, ogonStr, ';');
                        wczytanyKot = new MaineCoon(imie, wiek, "ROD806", 2000, stod(ogonStr));
                    }
                    else if (klasa == "Sfinks") {
                        string pielStr;
                        getline(liniaOdczyt, pielStr, ';');
                        wczytanyKot = new Sfinks(imie, wiek, "ROD326", 3500, stoi(pielStr));
                    }

                    if (wczytanyKot != NULL && rozmiarBazy < 100) {
                        bazaKotow[rozmiarBazy].kluczObiektu = klucz;
                        bazaKotow[rozmiarBazy].wskKot = wczytanyKot;
                        rozmiarBazy++;
                    }
                }
                cout << "Pomyslnie wczytano " << rozmiarBazy << " obiektow z pliku.\n";
                plik.close();
            }
        }
        else if (polecenie == "EXIT") {
            for (int i = 0; i < rozmiarBazy; i++) {
                delete bazaKotow[i].wskKot;
            }
            break;
        }
    }

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
