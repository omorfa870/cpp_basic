#include<iostream>

int main(){

    std::string name;
    int age;

    std::cout<<"What is your full name? ";
    std::getline(std::cin, name); /*getline function is used for display the name after using space(" ") . Otherwise it will take one the part which is before the space only.*/

    std::cout<<"What is your age?";
    std::cin >> age;

    std::cout<< "Your Name is " << name << '\n' << "and your age is " << age;

    return 0;
}