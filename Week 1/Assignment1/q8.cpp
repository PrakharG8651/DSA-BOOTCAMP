#include<iostream>
#include<vector>
#include<string>
using namespace std;
void myswap(char& a,char& b){
    int temp = a;
    a = b;
    b = temp;
}
bool palindrome(string& input,int i,int j){
    string s(j-i+1);
    for(int k = i;k<j;k++){
        s.push_back(input[k]);
    }
    string rev = s;
    int n = s.size();
    for(int i = 0;i<n/2;i++){
        myswapswap(rev[i],rev[n-1-i]);
    }
    return (rev == s);
    
}
int main(){
    string s;
    getline(cin,s);
    int n = s.size();
    int maxilength = 0;
    int idx = 0;
    for(int i = 0;i<n;i++){
        for(int j = i + 1;j<n;j++){
            if(palindrome(i,j)){
                int len = (j-i+1);
                if(maxilength<len){
                    maxilength = (j-i+1);
                     idx = i;
                }
               
            }
        }
    }
    for(int i = idx;i<maxilength;i++){
        cout << s[i];
    }
    return 0;


}
