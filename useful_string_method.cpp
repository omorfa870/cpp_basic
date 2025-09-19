#include<iostream>

int main(){
    std::string name;
    
    std::cout<<"Enter your Full Name\n";
    std::getline(std::cin, name);
    
    //length() method use
    if(name.length() > 12){
        std::cout<<"Your name cannot be over 12 character\n";
    }

    else{
        std::cout<<"Welcome " << name <<'\n';
    }

    //empty method
    if(name.empty()){
        std::cout<<"You didn't enter your name \n";
    }
    else{
        std::cout<<"Welcome to your success "<<name<<'\n';
    }

    //clear() method
    //name.clear();

    //std::cout<<"I clear your code name which was : "<<name;

    //append() method
    name.append("@gmail.com");
    std::cout<<"Your email is : "<< name<<'\n';


    //getting index by at() method
    std::cout<< name.at(0) <<'\n';

    //insert() method
    name.insert(0, "@");
    std::cout<<name<<'\n';

    //finding a character from a string using find() method
    std::cout<<name.find('m')<<'\n';

    //erase() method
    name.erase(0, 2);
    std::cout<<name;  



    return 0;
}