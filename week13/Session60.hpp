#pragma once

#include <iostream>
#include <cstring>

using namespace std;

#define buffer 100
void session60()
{
    char name[buffer];
        char name2[buffer];

    cout<<"Enter your name: ";
    cin.getline(name,buffer);
    cout<<"\n"<<"Hello :) "<<name<<" "<<strlen(name)<<endl;

    strcpy(name2,name);
        cout<<"strcpy "<<name2<<endl;

    strcpy_s(name2,buffer,name);
            cout<<"strcpy_s "<<name2<<endl;

    strncpy(name2,name,1);
    name2[1] = '\0';
            cout<<"strncpy "<<name2<<endl;

    strncpy_s(name2,buffer,name,2);
            cout<<"strncpy_s "<<name2<<endl;

    strcat_s(name2,buffer,name);
            cout<<"strcat_s "<<name2<<endl;

    strncat_s(name2,10,name,10);
            cout<<"strncat_s "<<name2<<endl;


    auto res=strchr(name,'m');
    cout<<res<<endl;



        }


int charcount(char *str,char ch)
{
    int count =0;
    
    while((str=strchr(str,ch))!=nullptr)
    {
        count++;
        str++;
    }

    return count;
}

//Copy a string into a smaller buffer safely.


void copySafe(char* dest, size_t size, const char* src)
{
    strcpy_s(dest, size, src);
}

// Check if a substring exists inside a string.

bool contain(const char* str,const char *sub)
{
    return strstr(str,sub) !=nullptr;// as strstr return nullptr if not fout so the condition will return trur or false
}

// Check if two strings have the same first N characters.

bool same(const char* str1,const char *str2)
{
    return strcmp(str1,str2) == 0;
}
// Return index of last occurrence of a character.
int lastIndex(const char* str, char c)
{
    auto pos=strchr(str,c);
    return pos ? pos-str:-1;


}

// Split a string into tokens separated by commas.

void splitstr( char * str)
{
    
    char *token=strtok(str,",");
    while(token)
    {

        cout<<token<<endl;   
        token=strtok(NULL,",");

    }

}

// Check if a string starts with a prefix and contains another substring.

bool check(const char *str,const char *sub,const char * prefix)
{

    const char *pos=strstr(str,prefix);
    if(!pos)return false;
    return ((strstr(str,sub) !=nullptr)&&  (!(pos-str))) ;

}

// Count how many times a character appears in a string.
int rep(char * str,char c)
{
    int count=0;
    const char *ptr=strchr(str,c);

    while(ptr!=nullptr)
    {
        count++;
        ptr=strchr(ptr+1,c);
    }
    return count;
    
}

void strings()
{

    string str1="mahmoud hamdi rashed";
    string str2;

    if(str2.empty())
    {
        str2.assign(str1);
        cout<<"str2 full "<<endl;
    }

    str1.erase(5,2);
    cout<<"Erase: "<<str1<<endl;

    str2.clear();
    cout<<"Clear: "<<str2<<endl;

    cout<<"size: "<<str1.size()<<endl;




}