package BinarySearch.UpperBound;
import java.util.*;
public class Main {
    public static int upperBound(int[]arr,int n,int k){
        int low = 0;
        int high = n-1;
        int ans = -1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(arr[mid]>k){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
    public static void main(String[]args){
        try(Scanner sc = new Scanner(System.in)){
        System.out.println("Enter the size of the array:");
        int n = sc.nextInt();
        int[]arr = new int[n];
        System.out.println("Enter the elements of the array:");
        for(int i=0;i<n;i++){
            arr[i] = sc.nextInt();

        }
        System.out.println("Enter the value of k:");
        int k = sc.nextInt();
        int ans = upperBound(arr,n,k);
        if(ans==-1){
            System.out.println("No element greater than "+k+" is present in the array.");
        }
        else{
            System.out.println("The index of the first element greater than "+k+" is: "+ans);
        }
    }
  }
}
