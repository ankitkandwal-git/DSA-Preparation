#include<bits/stdc++.h>
using namespace std;

int rotate(vector<int>&arr,int n,int k){
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(arr[mid]==k) return mid;
        else if(arr[mid]<=arr[high]){
            if(arr[mid]<=k && arr[high]>=k){
                low = mid+1;
            }
            else {
                high = mid-1;
            }
        }
        else if(arr[low]<=arr[mid]){
            if(arr[low]<=k && k<=arr[mid]){
                high = mid+1;
            }
            else {
                low = mid+1;
            }
        }
    }
    return -1;
}