#include <iostream>
#include <iomanip>
using namespace std;

void createArrayRecursive(int* a, int n, int i = 0) {
    if(i == n) return;
    cin >> a[i];
    createArrayRecursive(a, n, i + 1);
}

// Рекурсивний вивід масиву 
void printArrayRecursive(const int* a, int n, int i = 0) {
    if(i == n) {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    printArrayRecursive(a, n, i + 1);
}

// Рекурсивне сортування за спаданням 
void sortDescendingRecursive(int* a, int n, int i = 0, int j = 1) {
    if(i >= n - 1) return;
    if(j >= n) {
        sortDescendingRecursive(a, n, i + 1, i + 2);
        return;
    }
    if(a[i] < a[j])
        swap(a[i], a[j]);
    sortDescendingRecursive(a, n, i, j + 1);
}

int main() {
    int n;
    cout << "Введіть кількість елементів: ";
    cin >> n;
    
    int* a = new int[n];

    cout << "Введіть елементи масиву:\n";
    createArrayRecursive(a, n);

    cout << "\nМасив до сортування:\n";
    printArrayRecursive(a, n);

    sortDescendingRecursive(a, n);

    cout << "\nМасив після сортування (за спаданням):\n";
    printArrayRecursive(a, n);

    delete[] a;
    return 0;
}
