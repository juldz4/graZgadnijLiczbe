#  **Gra Zgadnij Liczbe**

## Opis projektu
Aplikacja to interaktywna gra, w której użytkownik musi zgadnąć wylosowaną przez komputer liczbę. Gra oferuje różne poziomy trudności, system podpowiedzi oraz zapisywanie wyników w rankingu.

### *Funkcjonalności (Zgodnie z wymaganiami):
**Wybór poziomu trudności:** Gracz decyduje o zakresie losowania, czyli o poziomie trudnosci (1-50, 1-100 lub 1-250).
**System podpowiedzi:** Po każdym strzale program mówi, czy szukana liczba jest mniejsza, czy większa od podanej.
**Losowe komunikaty:** Błędy są komentowane różnymi tekstami (np. "Pudło!", "Za mało"). Komunikaty nie są monotonne i powtarzalne.
**Ranking TOP 5:** Program zapamiętuje 5 najlepszych wyników.
**Filtrowanie rankingu:** Możesz sprawdzić najlepsze wyniki dla konkretnego poziomu trudności.
**Inteligentne menu:** Opcja sprawdzenia rankingu pojawia się tylko wtedy, gdy ktoś już wcześniej zagrał i zapisał wynik.

***Poziomy trudności:**
    * Łatwy (zakres 1-50)
    * Średni (zakres 1-100)
    * Trudny (zakres 1-250)
    
   *** Ranking (Top 5)
* Zapisuje imię gracza, liczbę prób oraz poziom trudności.
* **Sortowanie:** Wyniki są automatycznie sortowane od najlepszego (najmniej prób).
* **Filtrowanie:** Możliwość przeglądania wyników tylko dla konkretnego poziomu (np. tylko "Trudny") lub wszystkich naraz (Mix).
    
### **Jak uruchomić grę?
1. Otwórz projekt w programie Xcode.
2. Naciśnij przycisk **Play** (Run) w lewym górnym rogu.
3. W dolnym oknie (konsoli) wpisz komendę `start`, aby zacząć.
4. Po odgadnięciu liczby wpisz swoje imię, aby zapisać się w tabeli wyników.

***Sterowanie
Wpisuj komendy tekstowe i zatwierdzaj klawiszem ENTER:
* `start` - Rozpocznij nową grę.
* `top5` - Zobacz tabelę wyników (wymaga rozegrania min. 1 gry).
* `exit` - Wyjście z programu.
