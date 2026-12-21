#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    string s;
    getline(cin,s);
    int n = s.size();
    int a = 0;
    int e = 0;
    int i = 0;
    int o = 0;
    int u = 0;
    for(int i = 0;i<n;i++){
        if(s[i] == 'a'){
            a++;
        }
        else if(s[i] == 'e'){
            e++;
        }
        else if(s[i] == 'i'){
            i++;
        }
        else if(s[i] == 'o'){
            o++;
        }
        else if(s[i] == 'u'){
            u++;
        }
    }
    int total = a+e+i+o+u;
    cout << a << " " << e << " " << i << " " << o << " " << u << " " << total;
    return 0;
}