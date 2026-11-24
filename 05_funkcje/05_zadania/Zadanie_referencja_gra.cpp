#include <iostream>
#include <string>
using namespace std;

// =========================================================================
// WZÓR 1: Przekazywanie przez wartość (KOPIA)
// Funkcja tylko odczytuje dane lub wykonuje na nich tymczasową symulację.
// Nawet jeśli zmienimy tu wartość 'hp', oryginał w main() pozostanie nietknięty.
// =========================================================================
void wyswietlStatystyki(string imie, int hp, int zloto, int poziom) {
    cout << "=== KARTA POSTACI: " << imie << " ===" << endl;
    cout << "Poziom: " << poziom << " | HP: " << hp << " | Zloto: " << zloto << " szt." << endl;
    cout << "-----------------------------------" << endl;
}

// =========================================================================
// WZÓR 2: Przekazywanie przez referencję (ORYGINAŁ - operator &)
// Znak '&' przy typie 'int& hp' oznacza, że funkcja pracuje bezpośrednio
// na oryginalnej zmiennej z funkcji main(). Zmiana jest trwała.
// =========================================================================
void otrzymajObrazenia(int& hp, int obrazenia) {
    hp = hp - obrazenia;
    if (hp < 0) {
        hp = 0;
    }
    cout << "Postac otrzymala " << obrazenia << " obrazen!" << endl;
}

// =========================================================================
// KROK 1: Modyfikacja jednej zmiennej przez referencję
// Zadeklaruj funkcję uleczPostac().
// 1. Typ zwracany: void
// 2. Parametry: hp (referencja do int: int&), punktyLeczenia (zwykły int)
// 3. Zadanie: dodaj punktyLeczenia do zmiennej hp i wypisz komunikat, np.:
//    "Uleczono postac o X punktow HP."
// =========================================================================

// TODO: Tutaj napisz funkcję uleczPostac()



// =========================================================================
// KROK 2: Referencja + instrukcja warunkowa (zakupy w sklepie)
// Zadeklaruj funkcję kupMiecz().
// 1. Typ zwracany: void
// 2. Parametry: zloto (referencja do int: int&), cena (zwykły int)
// 3. Zadanie: sprawdź warunkiem (if), czy postać ma wystarczająco złota (zloto >= cena).
//    - Jeśli TAK: odejmij cenę od złota i wypisz "Kupiono miecz!"
//    - Jeśli NIE: wypisz "Za malo zlota na zakup!" (nie zmieniaj stanu złota).
// =========================================================================

// TODO: Tutaj napisz funkcję kupMiecz()



// =========================================================================
// KROK 3: Modyfikowanie WIELU zmiennych naraz przez referencję
// Zadeklaruj funkcję awansujPoziom().
// 1. Typ zwracany: void
// 2. Parametry: poziom (int&), hp (int&), zloto (int&)
// 3. Zadanie:
//    - Zwiększ poziom o 1.
//    - Zwiększ hp o 20 (bonus do zdrowia).
//    - Zwiększ zloto o 50 (nagroda za awans).
//    - Wypisz komunikat "AWANS! Osiagnieto nowy poziom!"
// =========================================================================

// TODO: Tutaj napisz funkcję awansujPoziom()



int main() {
    string imieBohatera = "Geralt";
    int hp = 100;
    int zloto = 80;
    int poziom = 1;

    // Wywołanie funkcji wzorcowych
    wyswietlStatystyki(imieBohatera, hp, zloto, poziom);
    otrzymajObrazenia(hp, 35); // Zmienna 'hp' w main() spadnie do 65
    wyswietlStatystyki(imieBohatera, hp, zloto, poziom);

    // =========================================================================
    // TEST KROKU 1
    // Odkomentuj poniższe linie po napisaniu funkcji uleczPostac().
    // Sprawdź, czy HP bohatera wzrosło z 65 do 90.
    // =========================================================================
    /*
    uleczPostac(hp, 25);
    wyswietlStatystyki(imieBohatera, hp, zloto, poziom);
    */

    // =========================================================================
    // TEST KROKU 2
    // Odkomentuj poniższe linie po napisaniu funkcji kupMiecz().
    // Pierwszy zakup (za 50) powinien się udać, drugi (za 100) już nie.
    // =========================================================================
    /*
    kupMiecz(zloto, 50);
    kupMiecz(zloto, 100);
    wyswietlStatystyki(imieBohatera, hp, zloto, poziom);
    */

    // =========================================================================
    // TEST KROKU 3
    // Odkomentuj poniższe linie po napisaniu funkcji awansujPoziom().
    // Jedno wywołanie funkcji powinno zmienić aż 3 zmienne w main().
    // =========================================================================
    /*
    awansujPoziom(poziom, hp, zloto);
    wyswietlStatystyki(imieBohatera, hp, zloto, poziom);
    */

    return 0;
}