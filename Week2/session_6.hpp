#pragma once
#include <bitset>
#include <iomanip>

void    session_6()
    {
        float x=3.876545678928765434567;
        std::cout<<std::setprecision(20)<<x<<std::endl;

        std::cout<<std::hex<<std::showbase<<69<<std::endl;

        std::cout<<std::bitset<8>(6);

        bool z=true;

        std::cout<<std::boolalpha<<z<<std::dec;

        if(int d=3;d==2)
        {
            std::cout<<"\n"<<"true con: "<<d<<"\n";
        }
    else
    {
            std::cout<<"\n"<<"False con: "<<d<<"\n";

    }

    const int h=1;

     if constexpr(h<10)
    {
        std::cout<<"h<>>10"<<"   "<<std::bitset<5>(h);

    }
    else
    {
        std::cout<<"h>10";
    }

    }
