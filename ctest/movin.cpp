#include <iostream>
#include <cmath>

bool movin(int sx, int sy, int fx, int fy, int t) {
    int dx = std::abs(sx - fx);
    int dy = std::abs(sy - fy);
    int dd = std::max(dx, dy);
    if (t >= dd && !(dx == 0 && dy == 0 && t == 1)) {
        return true;
    }

    else {
        return false;
    }
}