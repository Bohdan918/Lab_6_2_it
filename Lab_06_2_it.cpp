// Lab_06_2_it.cpp
// Сембратович Богдан Мирославович
// Лабораторна робота № 6.2 (ітераційний спосіб)
// Опрацювання одновимірних масивів
// Варіант 16

#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
void Reverse(int* a, const int size);

int main()
{
    srand((unsigned)time(NULL));
    const int n = 15;
    int a[n];

    Create(a, n, -20, 30);
    cout << "Масив: ";
    Print(a, n);

    Reverse(a, n);
    cout << "Перевернутий: ";
    Print(a, n);

    return 0;
}

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

void Reverse(int* a, const int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        int tmp = a[i];
        a[i] = a[size - 1 - i];
        a[size - 1 - i] = tmp;
    }
}
