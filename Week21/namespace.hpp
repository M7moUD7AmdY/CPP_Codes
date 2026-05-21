#pragma once

#include <iostream>

using namespace std;


void show()
{
    cout << "Glopal show" << endl;
}

namespace t1
{

    void show()
    {
        cout<<"t1 show"<<endl;
        ::show();
    }
}
namespace t2
{
    void show();

}
void t2::show()
{
 cout<<"t2 show"<<endl;
}


namespace t3{
    void show();

}

namespace t1::t4{

    void show()
    {
        cout<<"t4 show"<<endl;
    }


}


void session100()
{
    show();
    ::show();

    t1::show();
    t2::show();
    t1::t4::show();

}