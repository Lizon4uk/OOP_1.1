#include "Cursor.h"
#include <iostream>
#include <cstdlib>

using namespace std;

bool Cursor::SetFirst(int value)
{
    if (value >= 0 && value <= MAX_X)
    {
        first = value;
        return true;
    }
    return false;
}

bool Cursor::SetSecond(int value)
{
    if (value >= 0 && value <= MAX_Y)
    {
        second = value;
        return true;
    }
    return false;
}

bool Cursor::Init(int x, int y)
{
    if (!SetFirst(x) || !SetSecond(y))
        return false;

    return true;
}

void Cursor::Read()
{
    int x, y;

    cout << "X = ";
    cin >> x;
    cout << "Y = ";
    cin >> y;

    bool error = false;

    if (x < 0 || x > MAX_X)
    {
        cout << u8"Вихід за межі екрану по осі X!" << endl;
        error = true;
    }
    else
        first = x;

    if (y < 0 || y > MAX_Y)
    {
        cout << u8"Вихід за межі екрану по осі Y!" << endl;
        error = true;
    }
    else
        second = y;

    if (error)
    {
        cout << u8"Роботу програми завершено." << endl;
        exit(1);
    }
}

void Cursor::Display() const
{
    cout << u8"Позиція курсора: (" << first << ", " << second << ")" << endl;
}

bool Cursor::changeX(int dx)
{
    int newX = first + dx;

    if (newX >= 0 && newX <= MAX_X)
    {
        first = newX;
        return true;
    }

    cout << u8"Вихід за межі екрану по осі X!" << endl;
    return false;
}

bool Cursor::changeY(int dy)
{
    int newY = second + dy;

    if (newY >= 0 && newY <= MAX_Y)
    {
        second = newY;
        return true;
    }

    cout << u8"Вихід за межі екрану по осі Y!" << endl;
    return false;
}