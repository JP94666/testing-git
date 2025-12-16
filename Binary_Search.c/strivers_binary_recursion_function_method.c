#include<stdio.h>


int function(int arr[],int low,int high,int target){
    //write base condition first whenever writing code for recursion function

    if(low>high){     //(base condition)
    return -1;//stating ki low and high ek dusre ko cross kar gaye fir bhi element nhi mila so return -1 saying element not found        
    }

    int mid = (low+high)/2;

    if(arr[mid] == target){
        return mid;
    }
    else if(target > arr[mid]){
        return function(arr,mid + 1,high,target); // saying ki , function tum esa karo ki tum hi ab find karo in reduced search space from 'mid + 1' to 'high' which is 'n-1' in this case of first time of recursion then iske badd change ho skta h like 'mid-1'
    }
    else{// target < arr[mid] 
        return function(arr,low,mid-1,target); // saying ki , function tum esa karo ki tum hi ab find karo in reduced search space from 'low' which is '0' in this case of first time of recursion then iske badd change ho skta h like 'mid+1' and high is 'mid - 1'  
    }// and yha aur upar wale else if me return lagya h kyoki jab phle wale 'if 'condition me kuch return nhi hoga or if execute nhi hoga tab inn 'else if' se kuch return karenge taki isse jo main 'first funtion' he usse kuch return ho and vo agar is function ne help kari kuch 'mid' ya '-1' ke rup me tab final apne first main function me kuch return hoga  
    
}




int binary_search(int arr[],int target,int n){
    return function(arr,0,n-1,target);
}

int main(){

    int arr[] = {4,7,9,11,17,19,25,27,30};
    int n = sizeof(arr)/sizeof(int);
    int index;
    index = binary_search(arr,19,n);
    printf("index : %d",index);
    return 0;
}