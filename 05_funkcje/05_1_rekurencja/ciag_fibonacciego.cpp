#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 1) return n; // Łączy oba warunki brzegowe (dla 0 zwraca 0, dla 1 zwraca 1)
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    cout << "7. wyraz ciagu: " << fibonacci(7) << endl;
    return 0;
}