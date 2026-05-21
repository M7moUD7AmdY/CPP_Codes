#pragma once

#include <iostream>
using namespace std;


template<typename T1,typename T2>
bool func(T1 a,T2 b)
{

    return a>b? 1:0;

}




void temp()
{

cout<<"INT"<<func(1,2)<<endl;
cout<<"Double"<<func(1.1,2.2)<<endl;
cout<<"char"<<func('1','2')<<endl;
cout<<"double int "<<func(2.2,1)<<endl;





}