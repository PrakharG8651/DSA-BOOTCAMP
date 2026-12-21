#include <iostream>
#include <vector>
#include <string>
using namespace std;
void myswap(int& a,int& b){
    int temp = a;
    a = b;
    b = temp;
}
int main(){
    string s;
    getline(cin,s);
    string rev = s;
    int n = s.size();
    for(int i = 0;i<n/2;i++){
        myswap(s[i],s[n-1-i]);
    
    }
    if(rev== s){
         cout << "YES\n";
    }
    else{cout << "NO\n"};

    return 0;
    


}