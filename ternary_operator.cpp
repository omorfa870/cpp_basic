#include<iostream>

int main(){

    int grade;
    std::cout<<"Enter your grade : ";
    std::cin>>grade;

    grade<=50 ? std::cout<<"Did a bad job" : std::cout<<"You did a good job";

    return 0;
}
/*
Ternary operator is a replacement of simple if-else.
format is : condition ? expression1 : expresssion 2
*/