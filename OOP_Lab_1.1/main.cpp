#include <iostream>
#include <cstdlib>
#include <Windows.h>
#include "Cursor.h"

using namespace std;

Cursor makeCursor(int x, int y)
{
    Cursor c;

    if (!c.Init(x, y))
    {
        cout << u8"\nНеправильні аргументи для makeCursor! Роботу програми завершено." << endl;
        exit(1);
    }

    return c;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Cursor c;

    c.Read();
    c.Display();

    c.changeX(100);
    c.changeY(50);
    c.Display();

    int x, y;
    cout << u8"Введіть координати курсора:" << endl;
    cout << "X = ";
    cin >> x;
    cout << "Y = ";
    cin >> y;

    c = makeCursor(x, y);
    c.Display();

    return 0;
}