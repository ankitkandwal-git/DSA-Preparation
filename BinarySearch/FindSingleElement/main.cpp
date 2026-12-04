#include<bits/stdc++.h>
using namespace std;


int findSingleElement(vector<int>&arr,int n){
    int low = 1;
    int high = n-2;
    if(n==1) return arr[0];
    if(arr[0]!=arr[1]) return arr[0];
    if(arr[n-1] != arr[n-2]) return arr[n-1];
    while(low<=high){
        int mid = low+(high-low)/2;
        if(arr[mid]!=arr[mid-1] && arr[mid]!=arr[mid+1]){
            return arr[mid];
        }
        else if((mid%2==1 && arr[mid]==arr[mid-1]) || (mid%2==0 && arr[mid]==arr[mid+1])){
            low =  mid+1;
        }
        else high = mid-1;
    }
    return 0;
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the element in arr: ";
    for(int i=0;i<n;i++) cin>>arr[i];
    int result = findSingleElement(arr,n);
    cout<<result<<endl;
    return 0;
}