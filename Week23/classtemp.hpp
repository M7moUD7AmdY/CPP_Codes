#pragma once

#include <iostream>

using namespace std;

template <typename T = int>
class box
{

private:
    T x;

public:
    box(T val) : x(val) {}
    void display()
    {
        cout << x << endl;
    }
};

template <typename T, int size>
class arr
{
private:
    T ele[size];

public:
    arr()
    {
        for (int i = 0; i < size; i++)
        {
            ele[i] = i;
        }
    }
    void display()
    {
        for (int i = 0; i < size; i++)
        {
            cout << ele[i] << endl;
        }
    }
};

void classtemp()
{
    box<int> b1(5);
    b1.display();

arr<int,5> ar;
ar.display();
}