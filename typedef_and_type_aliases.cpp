#include<iostream>
#include<vector>

//typedef std::string text_t;
//typedef int number_n;

using text_t = std::string;
using number_n =int;

int main() {

    number_n age= 25; //using number_n as a alternative of data type int
    text_t name = "Omor"; //using text_t as a alternative of data type string

    std::cout << age <<'\n'<< name <<'\n';




    return 0;
   
}