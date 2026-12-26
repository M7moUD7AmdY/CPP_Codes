#pragma once

void pair(void)
{
    std::pair<int,std::string>p1(22,"mahmoud");
    auto p2=std::make_pair(33,"hamdi");

    std::cout<<p1.first<<" "<<p1.second<<std::endl;
    std::cout<<p2.first<<" "<<p2.second<<std::endl;
    p2.second="Rashed";
    std::cout<<p2.first<<" "<<p2.second<<std::endl;
    // p2.second[1]='w';

}