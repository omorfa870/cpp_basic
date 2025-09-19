#include<iostream>

//locnal variable = declared inside a function or block{}
//global variable = declared outside of all functions
void displayNum();

int number = 1;

int main(){

  int number = 3;
  
  displayNum();
  std::cout<<"Number = "<<::number; //if we add :: this before a variable(same named), it will take only the global variable

   return 0;

}

void displayNum(){
    int number = 2;

    std::cout<<number<<'\n';
}