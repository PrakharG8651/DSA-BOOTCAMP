#include<iostream>
#include<vector>
using namespace std;

void rotatearray(vector<int>& arr,int k){
    int n = arr.size();
    k = k%n;
    vector<int> temp(k);
    for(int i = n-1;i>=n-1-k;i--){
        temp.push_back(arr[i]);
    }
    for(int i = 0;i=<k;i++){
        arr[i+k] = arr[i];
    }
    for(int i = 0;i=<k;i++){
        arr[i] =  temp[i];
    }
    return arr;
}

int main() {
    vector<int> nums;
    int x;
    while(cin >> x){
        nums.push_back(x);
    }
    int k;
    cin >> k;
    rotatearray(nums,k);
    for(int i = 0;i<nums.size();i++){
        cout << nums[i];
    }

    return 0;
}