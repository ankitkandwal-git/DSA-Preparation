#include<bits/stdc++.h>
using namespace std;

int firstOccur(vector<int>&arr,int k){
    int n = arr.size();
    int first=-1;
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(arr[mid]==k){
            first = mid;
            high = mid-1;
        }
    }
}