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
        else if(arr[mid]>k){
            high = mid-1;
        }
        else low = mid+1;
    }
    return first;
}

int lastOccur(vector<int>&arr,int k){
    int n = arr.size();
    int last = -1;
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(arr[mid]==k){
            last = mid;
            low = mid+1;
        }
        else if(arr[mid]>k){
            high = mid-1;
        }
        else low = mid+1;
    }
    return last;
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
    int first = firstOccur(arr,k);
    int last = lastOccur(arr,k);
    if(first==-1){
        cout<<"Element not found"<<endl;
    }
    else{
        cout<<"First occurrence: "<<first<<endl;
        cout<<"Last occurrence: "<<last<<endl;
    }
}