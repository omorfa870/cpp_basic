#include<iostream>

int main(){

    /*int age;

    std::cout<< "Enter your age : ";
    std::cin>> age;*/

    /*if(age < 18){
        std::cout<< "You are too young to enter the site";
    }
    else if(age == 18 ){
        std::cout<< "you are in perfect age";
    }
    else{
        std::cout<< "Welcome to the site";
    } */

    /*switch (age)
    {
    case 1:
       std::cout<< "You are too young to enter the site";
       break;

    case 2:
       std::cout<< "You are in perfect age";
       break;

    case 3:
       std::cout<< "Welcome to our site";
       break;      
    
    default:
       std::cout<< "Please enter the age between (1-3)" ;
    } */


    char grade;
    std::cout<<"Enter your grade";
    std::cin>> grade;

    switch(grade){
        case 'A' :
        std::cout<<"You did a great job";
        break;

        case 'B' :
        std::cout<<"Not bad";
        break;

        case 'C' :
        std::cout<<"You should increase your effort";
        break;

        case 'D' :
        std::cout<<"You did really bad";
        break;

        case 'E':
        std::cout<<"You should retake the course";
        break;
        
        case 'F':
        std::cout<<"You failed";
        break;

        default :
        std::cout<<"Please Enter the charecter between (A-F)";
    }

    return 0;

}