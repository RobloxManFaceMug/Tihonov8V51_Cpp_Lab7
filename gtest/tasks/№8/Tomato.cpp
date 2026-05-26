#include "Tomato.h"
#include <algorithm> 

bool compare(const task_8& a, const task_8& b) {
    if (a.x != b.x) return a.x < b.x;
    return a.y < b.y;
}

long long turning(const task_8& a, const task_8& b, const task_8& c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

std::vector<task_8> build(const std::vector<task_8>& sign) {
    std::vector<task_8> points = sign;
    std::sort(points.begin(), points.end(), compare);

    int n = points.size();
    if (n <= 2) return points;

    std::vector<task_8> res;

    // lower
    for (int i = 0; i < n; i++) {
        while (res.size() >= 2 && turning(res[res.size() - 2], res.back(), points[i]) <= 0) {
            res.pop_back();
        }
        res.push_back(points[i]);
    }

    // upper
    int r = res.size();
    for (int i = n - 2; i >= 0; i--) {
        int SizeOfRes = res.size();
        while (SizeOfRes > r && turning(res[res.size() - 2], res.back(), points[i]) <= 0) {
            res.pop_back();
        }
        res.push_back(points[i]);
    }
    if (!res.empty()) res.pop_back();
    return res;
}
