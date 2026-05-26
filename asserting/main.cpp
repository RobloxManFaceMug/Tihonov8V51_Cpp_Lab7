#include <iostream>
#include <cassert>
#include "broom.h"
#include <cmath>

void tests() {
    assert(broom(10, 0) == 1);
    assert(broom(10, 10) == 9);
    assert(broom(10, 5) == 6);
}

int main() {
    int a = 6;
    int b = 7;
    int c = std::max(a, b);
    tests();
    std::cout << "everything works" << std::endl;
}