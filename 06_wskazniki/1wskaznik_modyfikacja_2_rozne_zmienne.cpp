#include <iostream>
using namespace std;

int main() {
    int gracz1 = 10;
    int gracz2 = 10;

    // 1. Wskaźnik wskazuje na zmienną gracz1
    int* aktywnyGracz = &gracz1;
    *aktywnyGracz = *aktywnyGracz + 50; // Bezpośrednia zmiana w pamięci gracz1

    // 2. Przepinamy ten sam wskaźnik na zmienną gracz2
    aktywnyGracz = &gracz2;
    *aktywnyGracz += 100; // Bezpośrednia zmiana w pamięci gracz2

    cout << "Punkty gracza 1: " << gracz1 << endl; // Wypisze 60
    cout << "Punkty gracza 2: " << gracz2 << endl; // Wypisze 110

    return 0;
}