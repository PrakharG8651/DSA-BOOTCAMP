#include<iostream>
#include<vector>
using namespace std;

void rotate(vector<int>& vec,int st,int end){
    while(st<end){
        swap(vec[st],vec[end]);
        st++;
        end--;
    }
}

int main(){
    int n,k;
    printf("entre length of array:");
    cin>>n;
    printf("entre rotate length:");
    cin>>k;
    vector<int>vec(n,0);
    for(int i=0;i<n;i++) cin>>vec[i];

    rotate(vec,0,n);
    rotate(vec,0,k);
    rotate(vec,k,n);
    for(int num:vec) cout<<num<<" ";
    return 0;
}   