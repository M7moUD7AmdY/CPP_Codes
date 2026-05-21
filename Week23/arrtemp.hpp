#pragma once

#include <iostream>

using namespace std;



template<typename T>
void  displayarr1(T *ptr,int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<ptr[i]<<endl;

    }

}

template<>
void displayarr1<double>(double* ptr, int size)
{
    cout << "double array" << endl;
    for(int i = 0; i < size; i++)
        cout << ptr[i] << endl;
}

template<int N,typename T>
void displayarr2(T(&arr)[N])
{
for(int i=0;i<N;i++)
{
    cout<<arr[i]<<endl;

}
}




void arrtemp()
{

int arr[3]={1,2,3};

displayarr1(arr,3);

displayarr2(arr);


}