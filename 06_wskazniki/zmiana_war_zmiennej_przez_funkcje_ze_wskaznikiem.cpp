#include <iostream>
using namespace std;

// Funkcja przyjmuje ADRES zmiennej (wskaźnik) i modyfikuje oryginał w pamięci
void podwojWartosc(int* adresLiczby) {
    if (adresLiczby != nullptr) { // Dobra praktyka: sprawdzamy, czy wskaźnik nie jest pusty
        *adresLiczby = (*adresLiczby) * 2;
    }
}

int main() {
    int wynik = 25;

    cout << "Przed wywolaniem funkcji: " << wynik << endl;

    // Przekazujemy ADRES zmiennej 'wynik' za pomocą operatora &
    podwojWartosc(&wynik);

    cout << "Po wywolaniu funkcji:     " << wynik << endl;

    return 0;
}