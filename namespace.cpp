#include<iostream>

namespace first{
    int a = 10;
}
namespace second{
    int a = 20;
}

int main () {
    using namespace first;

    std::string name = "Omor";

    std::cout<< a << '\n';

    std:: cout<< second::a <<'\n';

    return 0;
}