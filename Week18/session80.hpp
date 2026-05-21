#pragma once
#include <iostream>
#include <string>

using namespace std;

class A
{
private:
    int a;

protected:
    int t;

public:
    A() { cout << "Defult A constrctor" << endl; }
    A(int n) : a(n) { cout << "Para A constructor" << endl; }
};

class B : private A
{

private:
int b;
public:
    B() { cout << "Befualt constructor B" << endl; }
    B(int n1, int n2):b(n2),A(n1) { cout << "Para B Constructor" << endl; }
    void tset(int n)
    {
        this->t = n;
    }
};


class C :public A, public B
{
    private:
    int c;
    public:
    C(int n1, int n2,int n3):c(n3),B(n1,n2),A(n1)
    {
        cout<<"Parameter C Constructor"<<endl;
    }


};

void session80()
{

    C c(1,2,3);

    
    
}