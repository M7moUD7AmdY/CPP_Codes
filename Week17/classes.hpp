#pragma once
#include <iostream>
#include <string>
using namespace std;

class sHuman
{

private:
    string m_name;
    int m_age;

public:
    sHuman() { cout << "Defult" << endl; }
    sHuman(string name, int age) : m_name(name), m_age(age) { cout << "Parameter Constructor" << endl; }
    sHuman(const sHuman &other) : m_name(other.m_name), m_age(other.m_age) { cout << "Copy Constructor" << endl; }
    sHuman &operator=(const sHuman &other)
    {
        cout << "assign op" << endl;
        this->m_name = other.m_name;
        this->m_age = other.m_age;
        return *this;
    }
    void display()
    {
        cout << this->m_name << " " << this->m_age;
    }
};

void session70()
{

    sHuman h1("mahmoud", 27);
    sHuman h2("hamdi", 68);
    sHuman h3;

    h3 = h2;

    h3.display();
}