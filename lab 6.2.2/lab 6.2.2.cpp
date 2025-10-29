#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// --- Рекурсивна генерація масиву ---
void generateArrayRec(int a[], int n, int i, int minVal, int maxVal) {
    if (i == n) return;
    a[i] = minVal + rand() % (maxVal - minVal + 1);
    generateArrayRec(a, n, i + 1, minVal, maxVal);
}

// --- Рекурсивне виведення масиву ---
void printArrayRec(const int a[], int n, int i) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    printArrayRec(a, n, i + 1);
}

// --- Функція, що рекурсивно рахує кількість непарних елементів ---
int countOddElementsRec(const int a[], int n, int i) {
    if (i == n) return 0;
    return (a[i] % 2 != 0 ? 1 : 0) + countOddElementsRec(a, n, i + 1);
}

// --- Головна програма ---
int main() {
    srand(time(0));

    const int N = 24;
    int a[N];

    generateArrayRec(a, N, 0, -50, 15);

    cout << "Початковий масив:" << endl;
    printArrayRec(a, N, 0);

    int oddCount = countOddElementsRec(a, N, 0);

    cout << "\nКількість непарних елементів: " << oddCount << endl;

    return 0;
}

