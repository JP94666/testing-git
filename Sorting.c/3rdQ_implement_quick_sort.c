#include<stdio.h>
/*pivot define karo then left side wale saare bade or large numbers ko right bhejne ki koshish karo
and right side wale saare chote numbers ko left bhejne ki koshish karo,
as we know ki numberline pe chote numbers left side hote h and bade numbers right side hote h 
*/

void swap(int arr[],int k,int p){
    int t = arr[k];
    arr[k] = arr[p];
    arr[p] = t;
}

int fun(int arr[],int pivot,int low,int high){
    int i = low, j = high-1;
    while(i<j){

        while(arr[i]<=pivot && i <= high-1){
        i++;
        }

        while(arr[j]>pivot && j >= low+1){
        j--;
        }
        swap(arr,i,j);
    }
    swap(arr,low,j);
    return j;
}

void quick_sort(int arr[],int low,int high){

    int pivot = arr[low];

    if(low<high){
    int pindex = fun(arr,pivot,low,high);
    quick_sort(arr,low,pindex-1);
    quick_sort(arr,pindex+1,high);
    }

}

void qs(int arr[],int n){
    int low =0,high = n-1;
    quick_sort(arr,low,high);   
}


int main (){
    int n=6;
    int arr[]={4,7,3,8,2,9};

    qs(arr,n);
    
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);    
    }

    return 0;
}