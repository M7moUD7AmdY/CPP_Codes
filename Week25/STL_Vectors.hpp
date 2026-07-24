#pragma once

#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;




void STL_Vectors()
{

    // 1- creation 
    vector<int>v1;
    vector<int>v2(5,10);
    vector<int>v3={1,2,3};
    vector<int>v4(v3);
    vector<int>v5(move(v3));
    vector<int>v6(v5.begin(),v5.end());
v1.at(0)=2;

    //2-accsess
    cout<<v2[0]<<" "<<v6.at(1)<<" "<<v6.front()<<" "<<v5.back()<<" "<<(*(v5.end()-1))<<endl;

    //3-Looping
    v6.insert(v6.begin(),1);
    v6.erase(v6.end());

    v6.swap(v4);

    for(int x:v6)
    {
        cout<<endl<<x;

    }
    v1.assign(5,2);
    cout<<endl;
cout<<endl;

     for(int x:v1)
    {
        cout<<endl<<x;

    }
    cout<<endl;


cout<<endl;

    v1={1,2};
    //methodssssss


    v1.reserve(10);
    v1.resize(5);

    v1.push_back(10);
    v1.emplace_back(22);




    cout<<v1.size()<<" "<<v1.capacity();


  for(int x:v1)
    {
        cout<<endl<<x;

    }
    if(!v1.empty())
    {
        cout<<"end";
    }

    v1.clear();
    if(v1.empty())
    {
        cout<<"after clrea";
    }





    cout<<endl<<endl<<accumulate(v6.begin(),v6.end(),0);
}