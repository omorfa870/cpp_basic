#include<iostream>


int main() {
    int x =10;
    double y = 20.5;
    char initial = 'A';
    bool student = true;
    bool power = true;
    std::string name = "Omor";

    const double pi = 3.1416;
    double radious = 5;
    double area = pi*radious*radious;
    std::cout<< x <<'\n'<< y << '\n' << initial << '\n' << power << '\n'<<name<<'\n';
    
    std::cout<< "Hello " << name <<'\n';

    std::cout<<area<<'\n';
    return 0;
}