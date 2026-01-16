/*
    intro to namespaces
*/
#include <iostream>

//Create the namespace
namespace first {
    int a;
}

namespace second {
int a;
}


int main(void){
    first::a = 5;
    second::a = 50;

    std::cout << first::a << std::endl;
    std::cout << second::a << std::endl;
    return 0;
}