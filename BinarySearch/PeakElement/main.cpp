#include<bits/sdtc++.h>
using namespace std;

int peakElement(vector<int>&arr,int n){
    if(n==1) return 0;
    if(arr[0]>arr[1]) return 0;
    if(arr[n-1]>arr[n-2]) return n-1;
    
}