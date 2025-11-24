// Lab_06_3_rec.cpp 
#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
void Sort(int* a, const int size, int i); 
void Bubble(int* a, int j, int n);        

template <typename T>
void Create(T* a, const int size, const T Low, const T High, int i);
template <typename T>
void Print(T* a, const int size, int i);
template <typename T>
void Sort(T* a, const int size, int i);
template <typename T>
void Bubble(T* a, int j, int n);

int main()
{
    srand((unsigned)time(NULL));

    const int n = 10;

    int a[n];
    Create(a, n, -10, 10, 0);
    Sort(a, n, 0);
    cout << "Sort(a, n)        = ";
    Print(a, n, 0);
    Create(a, n, -10, 10, 0);
    Sort<int>(a, n, 0);
    cout << "Sort<int>(a, n)   = ";
    Print(a, n, 0);
    double b[n];
    Create(b, n, -5.5, 5.5, 0);
    Sort<double>(b, n, 0);
    cout << "Sort<double>(b, n)= ";
    Print(b, n, 0);
    string c[n] = { "9", "1", "5", "2", "8", "3", "0", "7", "4", "6" };
    Sort<string>(c, n, 0);
    cout << "Sort<string>(c, n)= ";
    Print(c, n, 0);

    return 0;
}
void Create(int* a, const int size, const int Low, const int High, int i) {
    if (i < size) {
        a[i] = Low + rand() % (High - Low + 1);
        Create(a, size, Low, High, i + 1);
    }
}
void Print(int* a, const int size, int i) {
    if (i < size) {
        cout << setw(5) << a[i];
        Print(a, size, i + 1);
    }
    else cout << endl;
}
void Bubble(int* a, int j, int n) { 
    if (j < n - 1) {
        if (a[j] > a[j + 1]) {
            int temp = a[j];
            a[j] = a[j + 1];
            a[j + 1] = temp;
        }
        Bubble(a, j + 1, n);
    }
}
void Sort(int* a, const int size, int i) {
    if (i < size - 1) {
        Bubble(a, 0, size - i);
        Sort(a, size, i + 1);
    }
}
template <typename T>
void Create(T* a, const int size, const T Low, const T High, int i) {
    if (i < size) {
        if constexpr (std::is_arithmetic<T>::value)
            a[i] = Low + static_cast<T>(rand()) / RAND_MAX * (High - Low);
        Create(a, size, Low, High, i + 1);
    }
}
template <typename T>
void Print(T* a, const int size, int i) {
    if (i == 0) cout << fixed << setprecision(1);
    if (i < size) {
        cout << setw(5) << a[i];
        Print(a, size, i + 1);
    }
    else cout << endl;
}
template <typename T>
void Bubble(T* a, int j, int n) {
    if (j < n - 1) {
        if (a[j] > a[j + 1]) {
            T temp = a[j];
            a[j] = a[j + 1];
            a[j + 1] = temp;
        }
        Bubble(a, j + 1, n);
    }
}
template <typename T>
void Sort(T* a, const int size, int i) {
    if (i < size - 1) {
        Bubble(a, 0, size - i);
        Sort(a, size, i + 1);
    }
}