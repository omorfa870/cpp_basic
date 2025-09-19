#include<iostream>
#include<cmath>

int main() {

    double x ;
    double y ;
    double z ;

    std::cout<<"Enter the side x : ";
    std::cin>> x;

    std::cout<<"Enter the side y : ";
    std::cin>> y;

    x = pow(x, 2);
    y = pow(y, 2);

    z = sqrt( x + y );

    std::cout<<" Side z is : "<< z ;

    return 0;

}