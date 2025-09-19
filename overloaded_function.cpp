#include<iostream>

//overloaded means , function name can be same, but parameter should be different. Then these function will work in a different way.

void pizza(){
    std::cout<<"Here is your pizza\n";
}

void pizza(int cost){
    std::cout<<"Here is your "<< cost << " tk pizza"<<'\n';
}

void pizza(int cost, std::string taste){
    std::cout<<"Here is your "<< cost << " tk pizza " << "which is so "<<taste<<'\n';
}


int main(){

    pizza(400, "tasty");
    pizza();

    return 0;
}