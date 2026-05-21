    
#include <iostream>
#include <thread>
#include <chrono>


using namespace std;
    

constexpr int func1()
{
    return 1;
}
consteval int func2()
{
    return 2;
}
    
    void session_32(void)
    {

        int x=5;
        int &y=x;

        cout<<&x<<" "<<x<<"\n"<<&y<<" "<<y;

        // for(int i=0;i<6;i++)
        // {
        //     srand(time(0));
        //     std::this_thread::sleep_for(std::chrono::seconds(1));
        //     cout<<"\n"<<rand();

        // }

cout<<"\n";
        const int confg=0;
        if constexpr(confg)
        {
            cout<<func1()<<endl;
        }
        else
        {
            cout<<func2()<<endl;

        }




    }
