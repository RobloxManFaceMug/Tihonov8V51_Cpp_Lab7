#include <iostream>
#include <string>
#include <stack>
#include <cctype>
#include "CountWithStrings.h"

int classs::caluclator(std::string a){
    std::stack<int> s;
    int res = 0;
    int cur = 0;
    int sign = 1;

    for(char c: a){
        if(std::isdigit(c)){
            cur = cur * 10 + (c - '0');

        }else if(c == '+'){
            res += sign * cur;
            sign = 1;
            cur = 0;
        }else if(c == '-'){
            res += sign * cur;
            sign = -1;
            cur = 0;
        }else if(c == '('){
            s.push(res);
            s.push(sign);
            res = 0;
            sign = 1;
        }else if(c == ')'){
            res += sign * cur;
            cur = 0;
            int PreviousSign = s.top(); s.pop();
            res *= PreviousSign;
            int PreviousRes = s.top(); s.pop();
            res += PreviousRes;
            sign = 1;


        }


    }
    return res +=  cur * sign;
}
