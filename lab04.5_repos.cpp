// Lab_4.5.cpp
// < Гузик Микола >
// Лабораторна робота № 4.5
// Попадання» у плоску фігуру
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;
int main()
{
    double x, y, R;
    srand((unsigned)time(NULL));
    // Частина 1: Ручне введення
    for (int i = 0; i < 10; i++)
    {
        cout << "Enter x: "; cin >> x;
        cout << "Enter y: "; cin >> y;
        cout << "Enter R: "; cin >> R;
        if (((x * x + y * y <= R * R) && (x >= 0) && (y <= 0)) ||
            (((x + R) * (x + R) + (y - R) * (y - R) >= R * R) && (x <= 0) && (y >= 0)))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }
    cout << endl << fixed;
    // Частина 2: Генерація випадкових точок (Метод Монте-Карло)
    cout << "Enter R for random generation: "; cin >> R;
    for (int i = 0; i < 10; i++)
    {
        x = (2. * rand() / RAND_MAX - 1.) * R;
        y = (2. * rand() / RAND_MAX - 1.) * R;
        if (((x * x + y * y <= R * R) && (x >= 0) && (y <= 0)) ||
            (((x + R) * (x + R) + (y - R) * (y - R) >= R * R) && (x <= 0) && (y >= 0)))
            cout << setw(8) << setprecision(4) << x << "  "
            << setw(8) << setprecision(4) << y << "  " << "yes" << endl;
        else
            cout << setw(8) << setprecision(4) << x << "  "
            << setw(8) << setprecision(4) << y << "  " << "no" << endl;
    }
    return 0;
}