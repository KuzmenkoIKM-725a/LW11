#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    float* p1 = new float;
    float* p2 = new float;

    *p1 = 12.5f;
    *p2 = 7.8f;

    cout << "До обміну:" << endl;
    cout << "Перша змінна = " << *p1 << endl;
    cout << "Друга змінна = " << *p2 << endl;

    float temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    cout << "Після обміну:" << endl;
    cout << "Перша змінна = " << *p1 << endl;
    cout << "Друга змінна = " << *p2 << endl;

    delete p1;
    delete p2;
}