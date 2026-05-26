#include <iostream>
#include "movin.h"
#include <cassert>

void tests() {
    assert(movin(10,5,15,7,17));
    assert(movin(0,0,1,1,1));
    assert(!movin(5,5,10,10,0));
}

int main(int, char**) {
    tests();
    std::cout << "everything works" << std::endl;
}
