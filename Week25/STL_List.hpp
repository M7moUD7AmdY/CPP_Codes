#pragma once

#include <list>
#include <algorithm>
#include <numeric>


using namespace std;

void print_list(const list<int> &  l)
{
    cout<<string(50,'*')<<endl;
    for(auto const elem : l)
    {
        cout<<elem<<std::endl;
    }
}

void  STL_List()
{

    //creat 
    list<int>l(5,10);
    print_list(l);

    cout<<l.begin()->next ;


}
