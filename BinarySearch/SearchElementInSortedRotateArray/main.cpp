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

int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cout<<"Enter the element to search: ";
    cin>>k;
    int result = rotate(arr, n, k);
    if(result == -1){
        cout<<"Element not found"<<endl;
    }
    else{
        cout<<"Element found at index "<<result<<endl;
    }
    return 0;
}