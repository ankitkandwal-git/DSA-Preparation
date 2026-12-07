// 3340 - CHECK BALANCED STRING 

// You are given a string num consisting of only digits. A string of digits is called balanced if the sum of the digits at even indices is equal to the sum of digits at odd indices.

// Return true if num is balanced, otherwise return false 

#include<bits/stdc++.h>
using namespace std;

bool isBalanced(string num){
    int n = num.size();
    int even=0;
    int odd = 0;
    for(int i=0;i<n;i++){
        int digit = num[i]-'0';
        if(i%2==0) even+=digit;
        else odd+=digit;
    }
    return odd == even;
}

int main(){
    string n;
    cout<<"Enter the string of digits: ";
    cin>>n;
    if(isBalanced(n)) cout<<"The string is balanced"<<endl;
    else cout<<"The string is not balanced"<<endl;
    return 0;
}