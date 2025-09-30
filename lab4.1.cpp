// lab.4.1.cpp
// Демиденко Влада
// Лабораторна робота № 4.1
// Цикли
// Варіант 7
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N;
    double S;
    const int k = 1;
    cout << " N = ";
    cin >> N;

    // --- Using a while loop ---
    S = 0;
    int i = k;
    while (i <= N )
    {
        S += 1.0 / pow(2.0 * i + 1, 2);
        i++;
    }
    cout << "Sum using do-while loop: " << S << endl;

    // --- Using a do-while loop ---
    S = 0;
    i = k;
    if (k <= N) { // Check to ensure the loop runs at least once
        do {
            S += 1.0 / pow(2.0 * i + 1, 2);
            i++;
        } while (i <= N);
    }
    cout << "Sum using do-while loop: " << S << endl;

    // --- Using a for loop (ascending) ---
    S = 0;
    for (i = k; i <= N; i++)
    {
        S += 1.0 / pow(2.0 * i + 1, 2);
    }
    cout << "Sum using for loop (ascending): " << S << endl;

    // --- Using a for loop (descending) ---
    S = 0;
    for (i = N; i >= k; i--)
    {
        S += 1.0 / pow(2.0 * i + 1, 2);
    }
    cout << "Sum using for loop (descending): " << S << endl;

    return 0;
}
