//#user input 1 space 2 space 3 and out put will plus of user input in cpp
//mukul interview quetion
#include<iostream>
#include<sstream>
using namespace std;

int main()
{
    int a, b, c;

    
    std::string num;
    std::getline(std::cin,num);

    std::stringstream ss(num);

    ss>>a>>b>>c;

    int sum = a + b + c;

    std::cout << "Answer : " << sum ;


}