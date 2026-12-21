#include <iostream>
#include <vector>
using namespace std;

int main(){
    int num;
    cin >> num;
    bool Neg = (num<0);
    long val = num;
    long rev = 0;
    while(val>0){
        int digit = val%10;
        rev = rev*10 + digit;
        val = val/10;
    }
    if(Neg){
        rev = -rev;
    }
    cout << rev;
    return 0;
    
}