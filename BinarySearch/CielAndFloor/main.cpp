#include<bits/stdc++.h>
using namespace std;

int ciel(int arr[],int n, int k){
    int low = 0;
    int high = n-1;
    int ans = -1;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(arr[mid]>=k){
            ans = mid;
            high = mid-1;
        }
        else low = mid+1;
    }
    return ans;
}

int floor(int arr[],int n,int k){
    int low=0;
    int high = n-1;
    int ans = -1;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(arr[mid]<=k){
            ans = mid;
            high =  mid+1;
        }
        else low = mid+1;
    }
}