#include <iostream>
#include <array>
#include <string>
#include <algorithm>
#include <cctype>
#include <numeric>
#include "Ex_Arr.hpp"
using namespace std;

struct Student
{
    string name;
    float score;
};

array<Student, 2> arr;

void Start_prog(void)
{
    unsigned int i = 0;
    float score;
    string name;
    while (i < arr.size())
    {
        name = Read_Name();
        score = Read_Score();

        if (Score_Check(score) && Name_Check(name))
        {
            arr.at(i).score = score;
            arr.at(i).name = name;
            i++;
        }
    }
}

void Print_Info(void)
{
    int totalstudints = arr.size();

    auto highest = max_element(
    arr.begin(),
    arr.end(),
    [](const Student& a, const Student& b)
    {
        return a.score < b.score;
    });
    float highestGrade = highest->score;

    auto lowest = min_element(
        arr.begin(),
        arr.end(),
        [](const Student &a, const Student &b)
        {
            return a.score < b.score;
        });

    float lowestGrade = lowest->score;

    float total = accumulate(
        arr.begin(),
        arr.end(),
        0.0f,
        [](float sum, const Student &s)
        {
            return sum + s.score;
        });

    float averageGrade = total / arr.size();

    float failedStudents = count_if(arr.begin(), arr.end(), [](const Student &s)
                                    { return s.score < 50; });

    cout << "\n========== STUDENT DASHBOARD ==========\n";
    cout << "Total Students            : " << totalstudints << '\n';
    cout << "Highest Grade             : " << highestGrade << '\n';
    cout << "Lowest Grade              : " << lowestGrade << '\n';
    cout << "Average Grade             : " << averageGrade << '\n';
    cout << "Number of Failed Students : " << failedStudents << '\n';
    cout << "=======================================\n";
}

void Print_Score(void)
{
    for (auto it = arr.begin(); it != arr.end(); ++it)
    {
        cout << "Name: " << it->name << "Score: " << it->score << endl;
    }
}

bool Score_Check(const float &score)
{

    if (score >= 0 && score <= 100)
    {
        return true;
    }
    return false;
}

float Read_Score(void)
{
    static float score;

    cout << "Enter Score: ";
    cin >> score;
    while (!Score_Check(score))
    {
        cout << "Invaled Score " << endl;

        cout << "Enter Score: ";
        cin >> score;
    }

    return score;
}

string Read_Name()
{
    string name;

    while (true)
    {
        cout << "Enter Name: ";
        cin >> name;

        if (!name.empty() && Name_Check(name))
            return name;

        cout << "Invalid Name\n";
    }
}

bool Name_Check(const std::string &name)
{

    return all_of(name.begin(), name.end(), [](char c)
                  { return isalpha(c) || c == ' '; });
}