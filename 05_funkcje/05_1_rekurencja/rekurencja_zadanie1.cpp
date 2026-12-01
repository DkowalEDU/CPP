#include <iostream>
using namespace std;

// =========================================================================
// WZÓR: Funkcja rekurencyjna typu void (odliczanie)
// Zwróć uwagę na dwa kluczowe elementy:
// 1. Warunek brzegowy (if) – przerywa działanie, chroni przed Stack Overflow.
// 2. Krok rekurencyjny – wywołanie samej siebie z mniejszym argumentem (n - 1).
// =========================================================================
void odliczanie(int n) {
    if (n <= 0) {
        cout << "START!" << endl;
        return; // Zatrzymanie rekurencji
    }
    cout << n << "..." << endl;
    odliczanie(n - 1);
}

// =========================================================================
// KROK 1: Suma liczb od 1 do N
// Zadeklaruj funkcję sumaRekurencyjna().
// 1. Typ zwracany: int
// 2. Parametry: n (int)
// 3. Zadanie:
//    - Warunek brzegowy: jeśli n <= 0, zwróć 0.
//    - Krok rekurencyjny: zwróć n + sumaRekurencyjna(n - 1).
//    Przykład: dla n = 4 funkcja policzy 4 + 3 + 2 + 1 + 0 = 10.
// =========================================================================

// TODO: Tutaj napisz funkcję sumaRekurencyjna()



// =========================================================================
// KROK 2: Silnia (n!)
// Zadeklaruj funkcję silnia().
// 1. Typ zwracany: int
// 2. Parametry: n (int)
// 3. Zadanie:
//    - Warunek brzegowy: jeśli n <= 1, zwróć 1 (bo 0! = 1 oraz 1! = 1).
//    - Krok rekurencyjny: zwróć n * silnia(n - 1).
//    Przykład: dla n = 5 funkcja policzy 5 * 4 * 3 * 2 * 1 = 120.
// =========================================================================

// TODO: Tutaj napisz funkcję silnia()



// =========================================================================
// KROK 3: Potęgowanie (podstawa do potęgi wykładnik)
// Zadeklaruj funkcję potega().
// 1. Typ zwracany: int
// 2. Parametry: podstawa (int), wykladnik (int)
// 3. Zadanie:
//    - Warunek brzegowy: jeśli wykladnik == 0, zwróć 1 (każda liczba do potęgi 0 to 1).
//    - Krok rekurencyjny: zwróć podstawa * potega(podstawa, wykladnik - 1).
//    Przykład: potega(2, 3) to 2 * 2 * 2 * 1 = 8.
// =========================================================================

// TODO: Tutaj napisz funkcję potega()



int main() {
    cout << "--- TEST WZORU ---" << endl;
    odliczanie(3);
    cout << endl;

    // =========================================================================
    // TEST KROKU 1
    // Odkomentuj poniższe linie. Dla n = 5 wynik powinien wynieść 15.
    // =========================================================================
    /*
    cout << "--- TEST KROKU 1 ---" << endl;
    cout << "Suma liczb od 1 do 5: " << sumaRekurencyjna(5) << endl << endl;
    */

    // =========================================================================
    // TEST KROKU 2
    // Odkomentuj poniższe linie. Dla n = 5 wynik powinien wynieść 120.
    // =========================================================================
    /*
    cout << "--- TEST KROKU 2 ---" << endl;
    cout << "Silnia z 5 (5!): " << silnia(5) << endl << endl;
    */

    // =========================================================================
    // TEST KROKU 3
    // Odkomentuj poniższe linie. Dla 2^4 wynik powinien wynieść 16.
    // =========================================================================
    /*
    cout << "--- TEST KROKU 3 ---" << endl;
    cout << "2 do potegi 4: " << potega(2, 4) << endl;
    */

    return 0;
}