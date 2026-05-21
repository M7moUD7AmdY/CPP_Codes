#pragma once
#include <iostream>
using namespace std;

    void session50(void)
    {

        constexpr int size=5;//compiler debendant
        int arr[size]={1,2,3,4,5};
        for(int &num:arr)
        {
            cout<<num<<" : ";
            num=num*2;
            cout<<num<<endl;


        }

        int (*aptr)[5];

        aptr=&arr;
        int a=5 ,b=2;
        auto t= a<=>b;

       if(t<0)
       {
        cout<<"a<b";
       }else if(t>0)
       {
        cout<<"a>b";

       }
       else if(t==0)
       {
        cout<<"a=b";

       }
       constexpr char w{100};
       cout<<static_cast<int>(w)<<endl;
    //    #define ss 10
    //    cout<<ss+1;
       

    }
