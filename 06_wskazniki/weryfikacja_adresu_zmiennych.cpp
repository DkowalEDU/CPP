#include <iostream>
using namespace std;

int main() {
    int wiek = 18;
    double srednia = 4.75;
    char ocena = 'A';

    // 1. Wartość, rozmiar i adres zmiennej typu int
    cout << "Zmienna 'wiek':" << endl;
    cout << "  Wartosc: " << wiek << endl;
    cout << "  Rozmiar: " << sizeof(wiek) << " bajty" << endl;
    cout << "  Adres:   " << &wiek << endl << endl;

    // 2. Wartość, rozmiar i adres zmiennej typu double
    cout << "Zmienna 'srednia':" << endl;
    cout << "  Wartosc: " << srednia << endl;
    cout << "  Rozmiar: " << sizeof(srednia) << " bajtow" << endl;
    cout << "  Adres:   " << &srednia << endl << endl;

    // 3. Ciekawostka dla tablicy (elementy leżą w RAM-ie dokładnie obok siebie!)
    int tablica[3] = {10, 20, 30};
    cout << "Adresy elementow tablicy (co 4 bajty):" << endl;
    cout << "  tablica[0]: " << &tablica[0] << endl;
    cout << "  tablica[1]: " << &tablica[1] << endl;
    cout << "  tablica[2]: " << &tablica[2] << endl;

    return 0;
}