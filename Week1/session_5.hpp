#pragma once
#include <format>
#include <iostream>


std::string name = "Mahmoud";
int id = 7;
double salary = 5234.678;

//Employee: Mahmoud | ID: 0007 | Salary: 5234.68

void session_5()
{

    std::cout<<"Employee: "<<name<<" | "<<std::format("ID: {:0>4}",id)<<" | "<<std::format("{:.2f}",salary);

std::cout<<"\nMahmoud\tHamdi\a";    
std::cout<<"\nMahmoud\rHamdi\a";

std::cout<<"\nMahmoud \bHamdi\a";
std::cout<<R"test(c:mahmoud\hamdi\rashed)test";
std::cout << R"PATH(c:\test)folder\file)PATH";

std::cout<<std::endl;

std::cout<<std::format("hello{}","mahmoud")<<std::endl;
std::cout<<std::format("hello{1}{0}{2}","mahmoud","hamdi","rashed")<<std::endl;
std ::cout<<std::format("\n{:#x}",60);
std ::cout<<std::format("\n{:o}",60);
std ::cout<<std::format("\n{:b}",60);
std ::cout<<std::format("\n{:d}",60);

std ::cout<<std::format("\n{:.2f}",3.1233455);
std ::cout<<std::format("\n{:e}",3.4234324);


std ::cout<<std::format("\n{:*>10}","Mahmoud");

std ::cout<<std::format("\n{:*<5}","Mahmoud");
std ::cout<<std::format("\n{:*^100}","Mahmoud");


std ::cout<<std::format("\n{:=^17}","Table");



std ::cout<<std::format("\n{:<10}","Name");
std ::cout<<std::format("{:<10}","Mahmoud");

std ::cout<<std::format("\n{:<10}","Age");
std ::cout<<std::format("{:<10}","27");

std ::cout<<std::format("\n{:<10}","Gender");
std ::cout<<std::format("{:<10}","Male");

std ::cout<<std::format("\n{:.2f}%",0.567*100);


std ::cout<<std::format("\n{:0>8}",std::format("{:x}",42));





}