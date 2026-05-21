#pragma once

#include <iostream>
using namespace std;

class A
{

private:
    int a;
    int b;
    int *ptr;

public:
    A(int a, int b) : a(a), b(b) {
        ptr=new int[5];
        ptr[0] = 1;

    }
    A operator+(const A &add) const
    {
        return A(this->a + add.a, this->b + add.b);
    }

    A &operator+=(A &other)
    {
        this->a += other.a;
        this->b += other.b;
        return *this;
    }

    A &operator++()
    {
                cout<<"pre Inc"<<endl;

        this->a++;
        this->b++;
        return *this;
    }
    A &operator++(int)
    {
        cout<<"post Inc"<<endl;
        this->a++;
        this->b++;
        return *this;
    }

    A operator-()
    {
        return A(-a,-b);
    }
    
    bool operator!()
    {
        return (a==0 && b==0);
    }

    bool operator>(const A &other)const
    {
       

       return ( this->a > other.a && this->b > other.b);

    }

    A operator()(const A &other)
    {
       return A((this->a *other.a),(this->b *other.b));

    }

    int &operator[](int index)
    {
        return ptr[index];
    }

    void display()
    {
        cout << "a=" << this->a << "  " << "b=" << this->b << endl;
    }
};

void operators()
{

    A a1(1, 2);
    A a2(3, 4);
    A sum = a1 + a2;
    sum.display();
    sum += a1 += a2;
    sum.display();
    sum++;
    sum.display();
    ++sum;
    sum.display();
    sum=-a1;
    sum.display();
    cout<<!a1<<endl;
    cout<<(a1>a2)<<endl;
    cout<<string(50,'*')<<endl;
    a1.display();
    a2.display();
    A a=a1(a2);
    a.display();

    cout<<a1[0]<<endl;

}