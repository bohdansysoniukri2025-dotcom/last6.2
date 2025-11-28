#include <iostream>
#include <iomanip>       
using namespace std;

void createArray(int* a, int n) {
    for(int i = 0; i < n; i++)
        cin >> a[i];
}

void printArray(const int* a, int n) {
    for(int i = 0; i < n; i++)
        cout << setw(5) << a[i];
    cout << endl;
}

// Ітераційне сортування за спаданням
void sortDescending(int* a, int n) {
    for(int i = 0; i < n - 1; i++)
        for(int j = i + 1; j < n; j++)
            if(a[i] < a[j])
                swap(a[i], a[j]);
}

int main() {
    int n;
    cout << "Введіть кількість елементів: ";
    cin >> n;
    
    int* a = new int[n];

    cout << "Введіть елементи масиву:\n";
    createArray(a, n);

    cout << "\nМасив до сортування:\n";
    printArray(a, n);
    
    sortDescending(a, n);

    cout << "\nМасив після сортування (за спаданням):\n";
    printArray(a, n);

    delete[] a;
    return 0;
}
