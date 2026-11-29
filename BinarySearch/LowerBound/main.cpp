#include<bits/stdc++.h>
using namespace std;

int lowerBound(vector<int>&arr,int n,int k){
    int low = 0;
    int high = n-1;
    int ans = n;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]>=k){
            ans = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"Enter the size of n: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<"Enter the value of k: ";
    int k;
    cin>>k;
    cout<<"The lower bound of "<<k<<" is at index: "<<lowerBound(arr,n,k)<<endl;
    return 0;
}