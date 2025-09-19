#include<iostream>

int main(){
    int temp;
    bool sunny=true;

    std::cout<<"Enter the temperature: ";
    std::cin>>temp;

    if(temp > 0 && temp < 30){
        std::cout<<"Temperature is good \n";
    }
    else{
    std::cout<<"Temperature is bad\n";
    }

    if(!sunny){
        std::cout<<"Weather is cloudy\n";
    }

    else{
        std::cout<<"Weather is sunny\n";
    }

    return 0;

}