#include <iostream>
using namespace std;

int main() {
    int punkty = 100;

    // 1. Tworzymy wskaźnik i zapisujemy w nim ADRES zmiennej 'punkty' (operator &)
    int* wsk = &punkty;

    cout << "--- ODCZYT DANYCH ---" << endl;
    cout << "Wartosc zmiennej 'punkty': " << punkty << endl;
    cout << "Adres zmiennej 'punkty':   " << &punkty << endl;
    cout << "Co trzyma wskaznik 'wsk':  " << wsk << endl;   // Ten sam adres!
    
    // 2. Używamy operatora wyłuskania (*), aby odczytać wartość spod adresu
    cout << "Wartosc pod adresem (*wsk): " << *wsk << endl << endl;

    // 3. Modyfikacja oryginalnej zmiennej PRZEZ WSKAŹNIK
    *wsk = 250; // Otwieramy skrytkę pod adresem z 'wsk' i podmieniamy zawartość

    cout << "--- PO ZMIANIE PRZEZ WSKAZNIK ---" << endl;
    cout << "Nowa wartosc '*wsk':       " << *wsk << endl;
    cout << "Nowa wartosc 'punkty':     " << punkty << endl; // Oryginał też się zmienił!

    return 0;
}