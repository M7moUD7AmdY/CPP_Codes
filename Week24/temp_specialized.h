#pragma once

using   namespace std;
// #include "string"

class A{

    int x;
    public: 
    template<typename T>
    void printx();


};

template<typename T>
void A::printx()
{
    cout<<"Any"<<endl;

}

template<>
void A::printx <double>()
{
    cout<<"Double"<<endl;
}

template<typename T>
class B
{
    T value;
    public:
    B(T x):value(x){}
    bool isGrader(B<T>& other)
    {
        return this->value > other.value;
    }

};


void temp_specialized()
{

A a;
a.printx<char>();
a.printx<double>();

cout<<string(50,'*')<<endl;
B<int> b(5);
B<int> c(3.3);

cout<<b.isGrader(c);

}