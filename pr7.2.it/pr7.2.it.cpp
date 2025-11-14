#include <iostream>
#include <iomanip>
#include <time.h>
#include <windows.h>
#include <locale.h>

using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
void Change(int** a, const int k, const int n);

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    srand((unsigned)time(NULL));

    int Low = 7;
    int High = 65;
    int n; 

    cout << "Введіть n (розмірність матриці n x n): "; cin >> n;

    int** a = new int* [n]; 
    for (int i = 0; i < n; i++)
        a[i] = new int[n]; 

    cout << "Початковий масив" << endl;
    Create(a, n, n, Low, High);
    Print(a, n, n);

    cout << "Змінений масив" << endl;
    Change(a, n, n);
    Print(a, n, n);

    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int k, const int n, const int Low, const int High)
{
    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** a, const int k, const int n)
{
    cout << endl;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

void Change(int** a, const int k, const int n)
{
    for (int i = 0; i < k; i++)
    {
        int max_j = 0;

        for (int j = 1; j < n; j++)
        {
            if (a[i][j] > a[i][max_j])
            {
                max_j = j; 
            }
        }

        int tmp = a[i][i]; 
        a[i][i] = a[i][max_j];
        a[i][max_j] = tmp; 
    }
}