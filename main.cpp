#include <iostream>
#include "zlomek.h"

int main() {
    zlomek z1;
    zlomek z2(-1, 2);
    zlomek z3(z2);
    zlomek z4(2, 4);

    std::cout << z1 << std::endl;
    std::cout << z2 << std::endl;
    std::cout << z3 << std::endl;
    if (z4.prevraceniZlomku()){
        std::cout << z4 << std::endl;
    }else{
        std::cout << "Zlomek nejde prevratit" << std::endl;
    }

    z4.kraceniZlomku();
    std::cout << z4 << std::endl;

    return 0;
}
