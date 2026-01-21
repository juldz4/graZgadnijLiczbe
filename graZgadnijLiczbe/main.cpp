#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

struct Wynik {
    string imie;
    int liczbaProb;
    string poziomTrudnosci;
};

vector<Wynik> listaWynikow;

bool porownajWyniki(const Wynik& a, const Wynik& b) {
    return a.liczbaProb < b.liczbaProb;
}

void pokazTop5() {
    cout << "\n=== Top 5 Najlepszych Wynikow ===" << endl;
    if (listaWynikow.empty()) {
        cout << "Brak wynikow! Zagraj, aby dodac swoj wynik." << endl;
    } else {
        sort (listaWynikow.begin(), listaWynikow.end(), porownajWyniki);
        cout << "\n--- Wybierz kategorie wynikow ---" << endl;
        cout << "1. Latwy" << endl;
        cout << "2. Sredni" << endl;
        cout << "3. Trudny" << endl;
        cout << "4. Pokaz wszystkie (mix)" << endl;
        cout << "Wybierz opcje: ";
         
        int wybor;
        cin >> wybor;
         
        string szukanyPoziom = "";
        if (wybor == 1) szukanyPoziom = "Latwy";
        else if (wybor == 2) szukanyPoziom = "Sredni";
        else if (wybor == 3) szukanyPoziom = "Trudny";
         
        cout << "\n================================" << endl;
        if (szukanyPoziom != "") {
            cout << "   NAJLEPSZE WYNIKI: " << szukanyPoziom << endl;
        } else {
            cout << "   WSZYSTKIE WYNIKI" << endl;
        }
        cout << "================================" << endl;
         
        int znalezione = 0;
         
        for (size_t i = 0; i < listaWynikow.size(); i++) {
            
            if (szukanyPoziom != "" && listaWynikow[i].poziomTrudnosci != szukanyPoziom) {
                continue;
            }
            
            cout << znalezione + 1 << ". " << listaWynikow[i].imie
            << " | Proby: " << listaWynikow[i].liczbaProb
            << " | Poziom: " << listaWynikow[i].poziomTrudnosci << endl;
            
            znalezione++;
            if (znalezione >= 5) break;
        }
         
        if (znalezione == 0) {
            cout << "Brak wynikow w tej kategorii." << endl;
        }
         
        cout << "================================" << endl;
        cout << "Nacisnij dowolny klawisz i ENTER, zeby wrocic do menu: ";
        string back;
        cin >> back;
    }
}


void uruchomGre() {
    
    int maxLiczba = 50;
    string nazwaPoziomu = "Latwy";
    int wybor;
    
    cout << "\n--------------------------------" << endl;
    cout << "|   WYBIERZ POZIOM TRUDNOSCI   |" << endl;
    cout << "--------------------------------" << endl;
    cout << "1. Latwy  (1-50)" << endl;
    cout << "2. Sredni (1-100)" << endl;
    cout << "3. Trudny (1-250)" << endl;
    cout << "Twoj wybor: ";
    cin >> wybor;
    
    if (wybor == 1) {
        maxLiczba = 50;
        nazwaPoziomu = "Latwy";
    }
    else if (wybor == 2) {
        maxLiczba = 100;
        nazwaPoziomu = "Sredni";
    }
    else if (wybor == 3) {
        maxLiczba = 250;
        nazwaPoziomu = "Trudny";
    }
    else {
        cout << ">> Niepoprawny wybor! Ustawiono poziom Latwy. <<" << endl;
        maxLiczba = 50;
        nazwaPoziomu = "Latwy";
    }

    int wylosowana = rand() % maxLiczba + 1;
    int strzal;
    int licznik = 0;
    bool czyTrafione = false;
    
    cout << "\n>>> Zaczynamy! Zgadnij liczbe z zakresu 1 do " << maxLiczba << " <<<" << endl;
    
    
    do {
        licznik++;
        cout << "\n[Proba nr " << licznik << "] Podaj liczbe: ";
        
        if (!(cin >> strzal)) {
            cout << "Blad! To nie jest liczba." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        
        if (strzal == wylosowana) {
            czyTrafione = true;
            cout << "\n**********************************" << endl;
            cout << "* GRATULACJE! ZGADLES!         *" << endl;
            cout << "**********************************" << endl;
            
            cout << "Podaj swoje imie: ";
            string nick;
            cin >> nick;
            
            Wynik nowyWynik;
            nowyWynik.imie = nick;
            nowyWynik.liczbaProb = licznik;
            nowyWynik.poziomTrudnosci = nazwaPoziomu;
            listaWynikow.push_back(nowyWynik);
            
            cout << "Wynik zapisany! Wracamy do menu..." << endl;
            
        }
        else if (strzal < wylosowana) {
            int los = rand() % 2;
            if (los == 0) cout << "Za malo! Sprobuj celowac wyzej." << endl;
            else cout << "Pudlo! Twoja liczba jest zbyt mala." << endl;
        }
        else {
            int los = rand() % 2;
            if (los == 0) cout << "Za duzo! Musisz celowac nizej." << endl;
            else cout << "Przesadziles! Szukana liczba jest mniejsza." << endl;
        }
        
    } while (!czyTrafione);
}

int main() {
    
    srand(static_cast<unsigned int>(time(NULL)));
    
    string komenda;
    
    while (true) {
        cout << "\n#####################################" << endl;
        cout << "#         GRA ZGADNIJ LICZBE        #" << endl;
        cout << "#####################################" << endl;
        cout << "Dostepne komendy:" << endl;
        cout << "  start  - Rozpocznij nowa gre" << endl;
        
        
        if (!listaWynikow.empty()) {
            cout << "  top5   - Sprawdz ranking" << endl;
        }
        
        cout << "  exit   - Wyjdz z gry" << endl;
        cout << "-------------------------------------" << endl;
        cout << "Wpisz komende: ";
        cin >> komenda;
        
        if (komenda == "start") {
            uruchomGre();
        }
        else if (komenda == "top5") {
            if (!listaWynikow.empty()) {
                pokazTop5();
            } else {
                cout << "\n>> BLAD: Brak wynikow! Zagraj najpierw. <<" << endl;
            }
        }
        else if (komenda == "exit") {
            cout << "Dzieki za gre! Do zobaczenia." << endl;
            break;
        }
        else {
            cout << "\n>> Nieznana komenda! Sprobuj ponownie. <<" << endl;
        }
    }
    
    return 0;
}
