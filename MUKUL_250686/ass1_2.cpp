#include<iostream>
#include<string>
using namespace std;

//time complexity = O(n)
//space complexity = O(n/2)
int main(){
    string S;
    printf("enter the string:");
    getline(cin,S);
    int start=0;
    int end=S.length()-1;
    while(start<end){
        if(S.at(start)==S.at(end)){
            start++;
            end--;
        }
        else {
            printf("NO");
            return 0;
        }
    }
    printf("YES");
    return 0;
}