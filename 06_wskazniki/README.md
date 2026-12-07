**Wkaźniki i pamięć: Architektura pamięci RAM i adresowanie komórek**

Pamięć operacyjną (RAM) najprościej wyobrazić sobie jako gigantyczny Paczkomat (lub wielki hotel z milionami skrytek). Każda pojedyncza skrytka ma pojemność dokładnie 1 bajta (8 bitów) i posiada swój własny, unikalny numer – czyli adres pamięci.

Kiedy w programie C++ tworzysz zmienną, np. int wiek = 18;, system operacyjny szuka wolnych skrytek w RAM-ie, rezerwuje ich odpowiednią liczbę (dla typu int są to zazwyczaj 4 bajty, czyli 4 sąsiadujące ze sobą skrytki), zapisuje w nich wartość 18 i zapamiętuje adres pierwszej z nich.

Dzięki temu, że w kodzie używasz nazwy wiek, nie musisz pamiętać fizycznego numeru skrytki. Dla procesora jednak nazwa wiek nie istnieje – on zawsze posługuje się wyłącznie adresem.

**Trzy cechy każdej zmiennej w pamięci**
* Wartość – to, co fizycznie siedzi w środku (np. 18).
* Rozmiar – ile kolejnych bajtów (skrytek) zajmuje w pamięci. Zależy od typu danych (można go sprawdzić operatorem sizeof()):
  
  - char / bool – 1 bajt
  - int / float – zazwyczaj 4 bajty
  - double – 8 bajtów
* Adres – dokładna lokalizacja w pamięci RAM, zapisywana w systemie szesnastkowym (heksadecymalnym), dlatego zawsze zaczyna się od prefiksu 0x (np. 0x7ffee4b2a8ac).

Aby zapytać komputer nie o zawartość zmiennej, ale o jej adres w pamięci, używamy operatora pobrania adresu & postawionego bezpośrednio przed nazwą zmiennej.

Ważne rozróżnienie: Znak & w C++ pełni dwie różne role w zależności od miejsca użycia:
- Przy typie zmiennej (np. int& x) tworzy referencję (alias).
- Przed nazwą istniejącej zmiennej (np. &wiek) oznacza „podaj mi adres tej zmiennej w pamięci RAM”.

**Przykład do uruchomienia: weryfikacja_adresu_zmiennych.cpp**




**Wskaźniki i pamięć: Operator adresu (&) oraz operator wyłuskania (*)**

Aby sprawnie poruszać się po pamięci RAM, język C++ daje nam dwa współpracujące ze sobą operatory. Jeśli wrócimy do porównania pamięci RAM do wielkiego Paczkomatu, to te dwa znaki są jak numer skrytki i klucz do jej otwarcia.

- Operator adresu (&) – „Gdzie to leży?”
Postawiony przed nazwą zwykłej zmiennej (np. &liczba) zwraca jej dokładny adres w pamięci RAM. Dzięki niemu możemy zapisać ten adres we wskaźniku.

- Operator wyłuskania / dereferencji (*) – „Co jest w środku?”
Postawiony przed nazwą wskaźnika (np. *wskaznik) każe komputerowi: „idź pod zapisany adres, otwórz skrytkę i pokaż (lub zmień) to, co tam leży”.

**Uwaga na podwójną rolę gwiazdki (*):**
Początkujący często mylą dwa różne zastosowania tego samego znaku:

- Przy tworzeniu zmiennej (int* wsk;) gwiazdka jest częścią typu – mówi kompilatorowi: „tworzę wskaźnik, który będzie przechowywał adres liczby typu int”.

- W dalszej części kodu (*wsk = 50;) gwiazdka to operator wyłuskania – oznacza: „wejdź pod adres zapisany w wsk i wpisz tam nową wartość”.

**Przykład do uruchomienia: operator_adres_oraz_operator_wyluskania.cpp**


**Zmiana wartości zmiennych bezpośrednio w pamięci**

Gdy wskaźnik przechowuje już adres konkretnej zmiennej, możemy za pomocą operatora wyłuskania (*) wykonywać na niej dokładnie takie same operacje, jak na zwykłej zmiennej: przypisywać nowe wartości, dodawać, odejmować czy inkrementować. Zmiana odbywa się bezpośrednio w komórce pamięci RAM, w której leży oryginał.

Co ważne, w przeciwieństwie do referencji (&), jeden wskaźnik można w trakcie działania programu „przepiąć” na inną zmienną. Działa to jak pilot uniwersalny – najpierw sterujesz nim telewizorem w salonie, a chwilę później przełączasz go na ekran w kuchni.

**Przykład: 1wskaznik_modyfikacja_2_rozne_zmienne.cpp**

<img width="791" height="500" alt="image" src="https://github.com/user-attachments/assets/6a01a472-b43b-404e-9681-4cfb5c3a73dd" />


**Zmiana wartości zmiennej przez funkcję ze wskaźnikiem**
- Wskaźniki pozwalają funkcjom modyfikować oryginalne zmienne z main(). W sygnaturze funkcji przyjmujemy adres (int*), a podczas wywołania wysyłamy go operatorem &.

  **Przykład: zmiana_war_zmiennej_przez_funkcje_ze_wskaznikiem.cpp**
<img width="922" height="550" alt="image" src="https://github.com/user-attachments/assets/74bf80ae-b838-4b0b-b9c4-27e2e25e1af7" />
