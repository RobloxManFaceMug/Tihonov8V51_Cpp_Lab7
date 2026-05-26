#include <iostream>
#include "BeepBoop.h"

int classss::bruh(int n) {
    int count = 0;

    for(int i =0; i <= n; i++) 
    {
        int one = 0;
        for(int j = 0; j < 31; j++) 
        {
            if(one > 1) {
                break;
            }

            if(i & 1 << j) {
                one++;
            }

            else{
                one = 0;
            }
        }

        if(one <= 1) {
            count++;
        }
    }
    return count;
}
