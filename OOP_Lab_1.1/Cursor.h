#pragma once

class Cursor
{
private:
    int first;   // X
    int second;  // Y

    static const int MAX_X = 1920;
    static const int MAX_Y = 1080;

public:
    int GetFirst() const { return first; }
    int GetSecond() const { return second; }

    bool SetFirst(int value);
    bool SetSecond(int value);

    bool Init(int x, int y);
    void Read();
    void Display() const;

    bool changeX(int dx);
    bool changeY(int dy);
};