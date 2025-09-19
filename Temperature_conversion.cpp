#include<iostream>

int main(){

    double temp;
    char unit;

    std::cout<<"********** Temperature Conversion **************\n";
    std::cout<<"In which parameter you want to convert the temperature?\n";
    std::cout<<"C=Celsius\nF=Farenheit \n";
    std::cin>>unit;

    if(unit == 'c'||unit == 'C'){
        std::cout<<"Enter the temperature in Farenheit\n";
        std::cin>>temp;

        temp=(temp-32)/1.8;
        std::cout<<"Temperature is : "<< temp <<"C\n";
    }

    else if(unit=='F'||unit=='f'){
        std::cout<<"Enter the temperature in Celsius\n";
        std::cin>>temp;

        temp=(1.8*temp)+32.0;
        std::cout<<"Temperature is : "<< temp <<"F\n";
        
    }
    
    else{
        std::cout<<"Please enter C or F \n";
    }

    std::cout<<"**********************************";

    return 0;

}