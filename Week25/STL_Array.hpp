#pragma once 
using namespace std;
#include <array>
#include <algorithm>
#include <string>
void STL_Array()
{

    array<int,5>arr{1,2,3,4,5};
    cout<<*(arr.end())<<endl;
    for (auto it=arr.begin();it!=arr.end();it++)
    {
        cout<<*it<<endl;
    }
  
    //Acsess
    // arr.at(4)=6;
    cout<<arr.front()<<" "<<arr.back()<<endl;
    cout<<endl;
    //method
    cout<<*(arr.cend()-1)<<" "<<*(arr.rbegin())<<" "<<*(arr.end()-1)<<endl;
    cout<<endl;

    if(!arr.empty())
    {
        int *ptr=arr.data();
        for(int i=0;i<arr.size();i++)
        {
            ptr[i];


        }
    }
    // arr.fill(1);


    //Algo
    sort(arr.begin(),arr.end());
cout << string(50, '*') << "\n";
    cout<<"After sort"<<endl;
     for(int x:arr)
    {
        cout<<x<<endl;
    }
     cout<<"Binary_search"<<binary_search(arr.begin(),arr.end(),3)<<endl;
     
     cout<<"lower_bound"<<*(lower_bound(arr.begin(),arr.end(),3))<<endl;
    cout<<"upper bound"<<*(upper_bound(arr.begin(),arr.end(),3))<<endl;

    reverse(arr.begin(),arr.end());
cout << string(50, '*') << "\n";
 cout<<"After rv"<<endl;
     for(int x:arr)
    {
        cout<<x<<endl;
    }

    cout<<"find"<<*(find(arr.begin(),arr.end(),3))<<endl;


    fill(arr.begin()+2,arr.end(),10);

cout << string(50, '*') << "\n";
cout<<"After fill algo"<<endl;
     for(int x:arr)
    {
        cout<<x<<endl;
    }



replace_if(arr.begin(),arr.end(),[](int x){return x>=3;},1);

    //final print
    for(int x:arr)
    {
        cout<<x<<endl;
    }
cout << string(50, '*') << "\n";

for_each(arr.begin(),arr.end(),[](int x){if(x>=1){x=0;}});
     //final print
    for(int x:arr)
    {
        cout<<x<<endl;
    }


    sort(arr.begin(),arr.end(),true);

    for_each(arr.begin(),arr.end(),[](int x){if(x>=1){x=0;}});
     //final print
    for(int x:arr)
    {
        cout<<x<<endl;
    }

}
