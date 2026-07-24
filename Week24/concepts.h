#pragma once

using   namespace std;
#include "concepts"

template<typename T>
concept intg=is_integral_v<T>;
template<typename u>
concept z=sizeof(u)==8;




template<intg T>
void printx(T x)
{
    cout<<x<<endl;
}

template<std::floating_point f>
class C
{
    f F;
    public:
    void prif();

};

template<>
void C<float>::prif()
{
    
}


template <typename s>
requires std::same_as<s,int> || std::same_as<s,double>
void pr(s ss)
{
cout<<ss<<endl;
}


template<typename w>
concept q=requires(w x,w y){

        x>y;
};
template<q l>
l getmax(l a,l b)
{
    if(a>b)
    return a;

    return b;
}







void concpts()
{
// printx<int>(3.3);
// printx<int>(3);

cout<<getmax<int>(3,4)<<endl;
cout<<getmax(4,3)<<endl;
cout<<getmax("hello","4")<<endl;



}