#include<iostream>
#include<string>
using namespace std;

//brute force approach
//time complexity = O(n2)
//space complexity O(n)

// int main(){
//     string S;
//     printf("enter your string :");
//     getline(cin,S);
//     string s="aeiou";
//     int arr[5]={0};
//     for (int i=0;i<5;i++){
//         for(int j=0;j<S.length();j++){
//             if(S.at(j)==s.at(i)){
//                 arr[i]+=1;
//             }
//         }
//     }
//     int sum=0;
//     for(int i=0;i<5;i++){
//         sum+=arr[i];
//         cout << s.at(i) << "=" << arr[i] << " ";
//     }
//     cout << "total=" << sum;

// }

//time complexity O(n)
//space complexity O(n)
int main(){
    string S;
    printf("enter your string here:");
    getline(cin,S);
    string s="aeiou";
    int arr[5]={0};
    for (char c:S){
        if (c==s[0]) arr[0]+=1;
        else if (c==s[1]) arr[1]+=1;
        else if (c==s[2]) arr[2]+=1;
        else if (c==s[3]) arr[3]+=1;
        else if (c==s[4]) arr[4]+=1;
    }
    int sum=0;
    for (int i=0;i<5;i++){
        sum+=arr[i];
        cout << s[i] << "=" << arr[i] << " ";
    }
    cout << "total=" <<sum;
    return 0;
}