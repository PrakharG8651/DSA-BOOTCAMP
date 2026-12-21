#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    int k;
    cin >> k;

    vector<int> arr(n);

    for(int i = 0;i<n;i++){
        cin >> arr[i];
    }
    bool found = false;
    for(int i = 0;i<n;i++){
        for(int j = i+1;j<n;j++){
            if((arr[i] + arr[j]) == k){
                found = true;
                break;
            }
        }
        if(found) break;
        
    }
    if(found){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
    return 0;
}