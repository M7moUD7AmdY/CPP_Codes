#pragma once

#include <deque>
#include <algorithm>
#include <numeric>


using namespace std;

void print_deque(const deque<int> &  d)
{
    cout<<string(50,'*')<<endl;
    for(auto const elem : d)
    {
        cout<<elem<<std::endl;
    }
}

void STL_Deque()
{

    //create 
deque<int> d1(3,1);
deque<int> d2={1,2,3};
deque<int> d3(d2);
deque<int> d4(2);
d4.assign(2,4);


print_deque(d1);
print_deque(d2);
print_deque(d3);
print_deque(d4);

d2.push_back(4);
d2.push_front(0);
print_deque(d2);

d2.pop_back();
d2.pop_front();
print_deque(d2);

cout<<"size: "<<d2.size()<<" Empty: "<<d2.empty()<<endl;

d2.resize(10,0);
cout<<"Resize: "<<d2.size()<<endl;
print_deque(d2);

d2.resize(5);
cout<<"Resize: "<<d2.size()<<endl;
d2.shrink_to_fit();
cout<<"Resize: "<<d2.size()<<endl;
d2.erase(d2.begin()+1);
print_deque(d2);

d2.insert(d2.begin()+1,55);
print_deque(d2);

d2.emplace(d2.begin()+1,100);
print_deque(d2);

deque<int>d5(5);
// d5.push_front(1);

d2.shrink_to_fit();
cout<<"Resize D5: "<<d5.size()<<endl;
d2.swap(d3);

print_deque(d2);



    
}