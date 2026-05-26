#include<iostream>
#include<string>

void scary(const std::string& a, int& x, int& c){
    int i = 0; 
    int n = a.size();
    while (i < n)
    {
        int sign = 1;
        if (a[i] == '-' || a[i] == '+')
        {
            sign = (a[i] == '-') ? -1 : 1; 
            i++;
        }
        if(i < n && a[i] == 'x'){   // where is X 
            x += sign;
            i++;
            continue;
        }
        if(i < n && a[i] >= '0' && a[i] <= '9'){
            size_t p;
            int num = std::stoi(a.substr(i), &p);
            i +=p;
            if(i < n && a[i] == 'x'){
                x += sign * num;
                i++;
            } else{
                c += sign * num;

            }
        }
    }
}

std::string solving(std::string a){
    std::string clean;
    int SizeOfA = a.size();
    for(int i = 0; i < SizeOfA; i++){
        if(a[i] != ' '){
            clean += a[i];
        }
    }

    int EqualsTo = clean.find('=');
    std::string left = clean.substr(0, EqualsTo);
    std::string right = clean.substr(EqualsTo +1);

    int leftx = 0, leftnum = 0;
    int rightx = 0, rightnum = 0;

    scary(left, leftx, leftnum);
    scary(right, rightx, rightnum);
    
    int Z = leftx - rightx;
    int B = rightnum - leftnum;

    if(Z == 0){
        if(B == 0){
            return "Infinite";
        }
        else return "NO";
 
    }
    if (B % Z != 0) {
        return "NO";
    }
    return "x = " + std::to_string(B / Z);

}
