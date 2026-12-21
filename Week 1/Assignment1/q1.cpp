#include <iostream>  
include <vector>
using namespace std;     // time complexity = O(n^2)
int swap(int& a,int& b){
    int temp = a;
    a = b;
    b = temp;
    
}

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n;j++){
            if(arr[i]>arr[j]){
                swap(arr[i],arr[j]);
            }
        }
    }
    int num = -1;
    int largest = arr[n-1];
    for(int i = n-2;i>=0;i--){
        if(arr[i]<largest){
            num = arr[i];
            break;
        }
    }
    if(num = -1){
        cout << "NONE";
    }
    cout << num;
     


}