#pragma once

#include <iostream>
#include <string>

using namespace std;

// 🔥 Problem 1: Normalize & Replace Words
// need to reblace bad with good and remove space

string NormalizeReplace(string s)
{
    if (s.empty())
        return s;
    // remove space
    size_t pos = s.find(' ');

    while (pos != string::npos)
    {
        s.erase(pos, 1);
        pos = s.find(' ');
    }

    cout << s << endl;
    pos = s.find("bad");
    while (pos != string::npos)
    {
        s.replace(pos, 3, "good");
        pos = s.find("bad");
    }

    cout << s << endl;

    return s;
}

// Extract Middle & Modify

string process(string s)
{
    if (s.empty())
        return "Empty";

    int start = 0;
    string sub;

    if (s.length() % 2 == 0)
    {
        start = s.length() / 2 - 1;
        sub = s.substr(start, 2);
    }
    else
    {
        start = s.length() / 2;
        sub = s.substr(start, 1);
    }

    sub.append("Y");
    sub.insert(0, "X");

    return sub;
}

#include <cstring>
// 🔥 Problem 6: Complex Parser
// Task:
// Given string: "name=mahmoud;age=27;city=Cairo"
// return "mahmoud-27-Cairo"

string parse(string s)
{
    string re;
    size_t pos1 = s.find('=');
    size_t pos2 = s.find(';');
    while (true)
    {
        if (pos2 == string::npos)
        {
            re.append(s, pos1 + 1);
            break;
        }
        else
        {
            re.append(s, pos1 + 1, pos2 - pos1);
            re.replace(re.find(';'), 1, "-");
        }

        pos1 = s.find('=', pos1 + 1);
        pos2 = s.find(';', pos2 + 1);
    }

    return re;
}

// using substr
string parse2(string s)
{
    string re;
    size_t pos1 = s.find('=');
    size_t pos2 = s.find(';');

    while (pos1 != string::npos)
    {
        if (pos2 == string::npos)
            pos2 = s.length(); 
            
        re += s.substr(pos1 + 1, pos2 - pos1 - 1);

        pos1 = s.find('=', pos2);
        pos2 = s.find(';', pos2 + 1);

        if (pos1 != string::npos)
            re += "-";
    }

    return re;
}

// Problem 5: Build String Incrementally

// Task:

// start with empty string
// assign "Hello"
// append " World"
// insert " Amazing" after "Hello"
// erase "World"

string build()
{
    string str = "";

    str.assign("Hello");
    str.append(" World");
    str.insert(str.find('W'), " Amazing");
    str.erase(str.find("World"), string("World").size());

    return str;
}