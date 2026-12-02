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
int NumberOfOccur(vector<int>&arr,int k){
    int i = firstOccur(arr,k);
    if(i==-1) return 0;
    else{
        int j =  lastOccur(arr,k);
        return j-i+1;
    }
}
int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the elements of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cout<<"Enter the element to find its occurence: ";
    cin>>k;
    int ans = NumberOfOccur(arr,k); 
    cout<<"Number of occurrences: "<<ans<<endl;
    return 0;
}