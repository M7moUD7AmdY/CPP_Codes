#pragma once

void ex()
{
    int input;
    try
    {
        cout<<"Enter NUM: "<<endl;
        cin>>input;
        if(input<=0)
        {
            throw "Error you unvalid";
        }
        else if(input<=10)
        {
            throw 1.1;
        }
        else{
            throw 7;
        }

    }
    catch(string str)
    {

    }
    catch(int x)
    {
        cout<<"You are int";

    }catch(double y)
    {
        cout<<"You are double";
    }
}