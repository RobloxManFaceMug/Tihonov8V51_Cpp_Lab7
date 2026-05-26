#include<iostream>
#include<vector>
#include<algorithm>
#include<string>

int min_time(std::vector<std::string> a){
    int n = a.size();
    std::vector<int> min;
    for(int i = 0; i < n; i++){
        int h = std::stoi(a[i].substr(0,2));
        int m = std::stoi(a[i].substr(3,2));
        min.push_back(h*60+m);
    }
    std::sort(min.begin(), min.end());

    int MinDelta = 1440;
    int size = min.size();
    for(int j = 1; j < size; j++){
        int res = min[j] - min[j - 1];
        if(res < MinDelta){
            MinDelta = res;
        }
    }

    int c = 1440 - (min[size - 1] - min[0]);
    if(c < MinDelta){
        MinDelta = c;
    }

    return MinDelta;
}
