**Czym jest rekurencja?**

Rekurencja (ang. recursion) to mechanizm w programowaniu, w którym funkcja wywołuje samą siebie w swoim własnym ciele. Zamiast używać klasycznych pętli (for, while), rozwiązujemy problem, dzieląc go na coraz mniejsze, identyczne podproblemy – aż do momentu, gdy problem stanie się tak prosty, że odpowiedź jest oczywista.

Warunek brzegowy (przerywający) i zapobieganie błędom
Każdy poprawny algorytm rekurencyjny musi składać się z dwóch elementów:

* Warunku brzegowego (bazowego) – to instrukcja if, która mówi funkcji, kiedy ma przestać wywoływać samą siebie i zakończyć działanie.

* Kroku rekurencyjnego – ponownego wywołania funkcji, ale ze zmienionym argumentem, który przybliża ją do osiągnięcia warunku brzegowego (np. zmniejszając liczbę o 1).

Brak warunku brzegowego (lub błędne jego zapisanie, np. gdy argument zamiast maleć, ciągle rośnie) prowadzi do nieskończonej rekurencji. Każde wywołanie funkcji rezerwuje sobie fragment pamięci operacyjnej (tzw. stos wywołań – call stack). Jeśli funkcja nigdy się nie zatrzyma, bardzo szybko wyczerpie całą dostępną pamięć, co skończy się krytycznym błędem i natychmiastowym zamknięciem programu – jest to słynne przepełnienie stosu (Stack Overflow).

<img width="837" height="597" alt="image" src="https://github.com/user-attachments/assets/79b0cde9-68d1-4aec-aa08-07ec519ed4a4" />


<img width="619" height="495" alt="image" src="https://github.com/user-attachments/assets/7c44fd08-4c0b-4bdb-8d05-cb048dc6ec94" />
