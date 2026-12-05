#include<bits/sdtc++.h>
using namespace std;

int peakElement(vector<int>&arr,int n){
    if(n==1) return 0;
    if(arr[0]>arr[1]) return 0;
    if(arr[n-1]>arr[n-2]) return n-1;
    int low = 1;
    int high = n-1;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
            return mid;
        }
        else if(arr[mid]>arr[mid-1]){
            high = mid-1;
        }
        else low = mid+1;
    }
    return -1;
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the elements in array: ";
    for(int i=0;i<n;i++)cin>>arr[i];
    cout<<peakElement(arr,n);
    return 0;
}