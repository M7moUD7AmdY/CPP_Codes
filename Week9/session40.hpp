#pragma once

#include <iostream>

using namespace std;


void func(void)
{
    cout<<"Empty"<<endl;
}


void func(int a)
{
    cout<<"int"<<endl;
}
void func(int a, int b)
{
    cout<<"int int "<<endl;
}

void func(float a,int b)
{
    cout<<"float int"<<endl;
}

void func(int b ,float a)
{
    cout<<"int float"<<endl;
}
void func(double b ,double a=1.2)
{
    cout<<"double double"<<endl;
}

int fun()
{
    cout<<"PTR TO Function \n";
    return 1;
}

void session40()
{


// func();
// func(1,1);
// func(1.1f,1);
// func(1,2.2f);
// func(1);

int num=300;

char* ptr=reinterpret_cast<char*>(&num);
// char* ptr=static_cast<char*>(&num);//unsafe conversion generate error
// char* ptr=(char*)(&num);



int &z=num;
cout<<z<<endl;
int x=1;
z=x;

cout<<num<<endl;



void * vptr;
vptr=&x;
*static_cast<int *>(vptr)=100;
cout<<"VPTR="<<*static_cast<int *>(vptr)<<endl;



int (*ptrf)()=fun;
ptrf();

}