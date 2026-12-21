#include <iostream>
#include<vector>
#include<climits>

using namespace std;
//O(n) --> time complexity
//O(n) -->space complexity
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    int max=INT_MIN;
    int max2=INT_MIN;
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max2=max;
            max=arr[i];
        }
        else if(max>arr[i] && max2<arr[i]){
            max2=arr[i];
        }
        else if(max2==INT_MIN){
            printf("NONE");
            return 0;
        }
    }
    printf("2nd largest =%d",max2);
    return 0;
}