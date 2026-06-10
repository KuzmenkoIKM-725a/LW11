#include <iostream>
#include <cmath>
#include <windows.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Уведіть кількість елементів масиву n: ";
    cin >> n;

    if (n < 3)
    {
        cout << "Для виконання завдання потрібно n >= 3" << endl;
        return 0;
    }

    int* a = new int[n];

    cout << "Уведіть елементи масиву:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int set;
    cout << "Уведіть задане число set: ";
    cin >> set;

    int lastIndex25 = -1;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == 25)
        {
            lastIndex25 = i;
        }
    }

    if (lastIndex25 != -1)
    {
        int temp = a[2];
        a[2] = a[lastIndex25];
        a[lastIndex25] = temp;
    }

    double product = 1.0;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > set)
        {
            product *= a[i];
            count++;
        }
    }

    cout << "Масив після перестановки:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    if (lastIndex25 != -1)
    {
        cout << "Останній елемент, що дорiвнює 25, має номер: " << lastIndex25 + 1 << endl;
    }
    else
    {
        cout << "Елементiв, що дорiвнюють 25, немає." << endl;
    }

    if (count > 0)
    {
        double geometricMean = pow(product, 1.0 / count);
        cout << "Середнє геометричне елементiв, що бiльшi за " << set
            << " = " << geometricMean << endl;
    }
    else
    {
        cout << "Немає елементiв, що бiльшi за " << set << endl;
    }

    delete[] a;
    a = nullptr;
}