#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char a, b;
    char* pa = &a, * pb = &b;
    char temp;

    cout << "Уведіть значення змінної a: ";
    cin >> a;
    cout << "Уведіть значення змінної b: ";
    cin >> b;

    cout << "До обміну:" << endl;
    cout << "a = " << *pa << endl;
    cout << "b = " << *pb << endl;

    temp = *pa;
    *pa = *pb;
    *pb = temp;

    cout << "Після обміну:" << endl;
    cout << "a = " << *pa << endl;
    cout << "b = " << *pb << endl;
}