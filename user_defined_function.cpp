#include<iostream>


/*void happyDay(){

    for(int i=1; i<=5; i++){ 
      std::cout<<"Happy BirthDay omor\n";
    }
    
    std::cout<<"Thanks me for the wish";
}*/

void happyDay(int age, std::string occupation);

int main(){

    int age=25;
    std::string occupation="businessman";

    happyDay(age, occupation);

    return 0;
}

void happyDay(int age, std::string occupation){

    for(int i=1; i<=5; i++){ 
      std::cout<<"Happy BirthDay omor\n";
    }
    
    std::cout<<"Thanks me for the wish\n";
    std::cout<<"Your age is now : "<< age<<'\n';
    std::cout<<"Your occupation is : "<< occupation<<'\n';

}