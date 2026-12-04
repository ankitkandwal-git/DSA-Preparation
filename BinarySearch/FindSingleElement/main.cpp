#include<bits/stdc++.h>
using namespace std;


int findSingleElement(vector<int>&arr,int n){
    int low = 1;
    int high = n-2;
    if(n==1) return arr[0];
    if(arr[0]!=arr[1]) return arr[0];
    if(arr[n-1] != arr[n-2]) return arr[n-1];
}