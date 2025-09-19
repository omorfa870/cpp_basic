#include<iostream>

int main(){

    char op;
    double num1;
    double num2;
    double result;

    std::cout<<"****************Calculator****************"<<'\n';

    std::cout<< "Enter option ( + - * /) : ";
    std::cin>>op;

    std::cout<<"Enter number1 :";
    std::cin>> num1;

    std::cout<<"Enter number2 :";
    std::cin>> num2;

    switch(op){
        case '+':
        result = num1+num2;
        std::cout<< "Addition operation result is : " << result;
        break;
        
        case '-':
        result = num1-num2;
        std::cout<< "Addition operation result is : " << result;
        break;
        
        case '*':
        result = num1*num2;
        std::cout<< "Addition operation result is : " << result;
        break;

        case '/':
        result = num1/num2;
        std::cout<< "Addition operation result is : " << result;
        break;

        default:
        std::cout<<"Please choose the option among (+, -, *, /)";

    }

    std::cout<<'\n' <<"******************************************";

    return 0;
}