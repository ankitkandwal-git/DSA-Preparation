package BinarySearch.LowerBound;
import java.util.*;

class Main{
    public static int lowerBound(int[]arr,int n,int k){
        int low = 0;
        int high = n-1;
        int ans = n;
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
    public static void main(String[]args){
        try(Scanner sc = new Scanner(System.in)){
            int n = sc.nextInt();
            int[]arr = new int[n];
            for(int i=0;i<n;i++){
                arr[i] = sc.nextInt();
            }
            int k = sc.nextInt();
            System.out.println(lowerBound(arr,n,k));
        }
    }
}