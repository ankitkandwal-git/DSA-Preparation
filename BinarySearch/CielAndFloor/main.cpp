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
    return ans;
}

int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cout<<"Enter the value of k: ";
    cin>>k;
    cout<<"Ciel of "<<k<<" is at index: "<<ciel(arr,n,k)<<endl;
    cout<<"Floor of "<<k<<" is at index: "<<floor(arr,n,k)<<endl;
}