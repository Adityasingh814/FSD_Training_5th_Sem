import java.util.*;
public class MaxGuest{
    public static int MaxGuest(int arr[],int dep[],int n){
        int res= 1;
        int i =1;
        int j = 0;
        int count =0;

        while(i<n && j<n){
            if(arr[i]<=dep[j]){
                count++;
                i++;
            }
            else{
                count--;
                j++;
            }
            res = Math.max(res,count);
        }
        return res;
    }
    public static void main(String[] args){
   Scanner sc = new Scanner(System.in);
   
    int arr[] ={900,600,700};
    int dep[] = {1000,800,730};
    int n = arr.length;
    int result = MaxGuest(arr,dep,n);
    System.out.println("the result is"+" "+result);
    }
}