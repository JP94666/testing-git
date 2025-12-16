#include<stdio.h>
/*ALWAYS THINK IN THIS WAY:
    in binary search, "we eliminate the part which we are sure about that it is not gonna contain our element"
        either it is left part or right part , we eliminate by rewriting 'low' as 'mid+1' for if 'left' is eliminating and 'high' as 'mid-1' if 'right' is eliminated */

int bs(int arr[],int low,int high,int target){
    int mid = (low+high)/2;
    while(low<=high){
        mid = (low+high)/2;

        if(target == arr[mid]){
            return mid;
        }
        else if(target > arr[mid]){//eliminate the left side
            low = mid + 1;
        }
        else {//target < arr[mid] , eliminate the right side 
            high = mid - 1;
        }
    }
    return -1; /*as we did'nt returned in first if block inside while loop so this means the element was never equals(=) to arr[mid],
               and isi vajah se loop run hota rha on and on and again and fir jab low ya high ki condition(low<=high) false hui means low>high tab loop exit hua and hum ab return kar rhe h -1 
               stating ki our loop was or our function didn't find this target element in the given array*/
}



int binary_search(int arr[],int target,int n){
    
    return bs(arr,0,n-1,target);//this will return index of element in array (if exist)
}

int main(){
int arr[]={2,6,9,13,17,19,25,27};
int tar = 17;
int n = sizeof(arr)/sizeof(int);

int index = binary_search(arr,tar,n);

printf("index : %d",index);

return 0;
}