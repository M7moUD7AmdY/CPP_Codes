#pragma once
#include <iostream>

using namespace std;


class A
{

    public:
    virtual void show()
    {
        cout<<"A Show"<<endl;
    }

};

class B: public A
{
      public:
    void show()override
    {
        cout<<"B Show"<<endl;
    }

};

class C:public A
{
      public:
    void show()override
    {
        A::show();
        cout<<"C Show"<<endl;
    }

};



void poly()
{


    
    
    A a;
    B b;
    C c;

    // a.show();
    // b.show();
    // c.show();


    A *ptr=&a;

    ptr->show();
    ptr=&b;
    ptr->show();


}

