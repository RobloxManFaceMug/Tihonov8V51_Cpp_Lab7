#include <cassert>
#include <cmath>
#include "../ctest/movin.h"

void task2_tests() {
    assert(movin(10,5,15,7,17));
    assert(movin(0,0,1,1,1));
    assert(!movin(5,5,10,10,0));
}

int main() {
    task2_tests();
}