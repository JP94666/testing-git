#include<stdio.h>

void swap(int arr[],int k){
    int t = arr[k];
    arr[k] = arr[k+1];
    arr[k+1] = t;
}


void bs(int arr[],int n){
   

    //bubble sort (algo):  push the maxi in the last  (now why maxi becoz bubble means a 'big thing' which is a maxi)
    /*so what i will do is , will do adjecent comparisions b/w elements and push the big one b/w them in big index or acsending order or swap the positions if big one is at first,
    now i will repeat this process b/w all adjecent elements and after first traversal through entire array i will further go to begining and compare the elements and push big to last ,
    so after every step the one big will be at last and at last indexes of array we will see a sorted array taking shape ,this last array is made up of big elements in ascending order */  
    
    /* so for this traversal(for comparision) as well as repeating the traversal from first we will run two loops */
   
    
    for(int i = n-1 ;i >= 1 ;i--) {
        /*so we did is ran j from '0' to 'i' which is 'n-1' in first case so second loop will run from '0' to 'n-1' doing all adjecent comparisions and swaping and pushing big or maxi element to the last
        so after that in next iteration there is no need of going till last as it is already sorted or it is already the biggest siting at last ,
        so we did is run the inner loop from j=0 to 'n-2' so that last element is not compared as the condition is 'j < i' which says 'j' runs from '0' to 'i-1' which is 'n-2-1' in this case ,
        so when 'arr[j]' and 'arr[j+1]' is done the last comparision is b/w 'arr[n-2-1]' and 'arr[n-2-1 + 1]' so here 'arr[n-1]' did not came in camparision and we saved on step*/
        for(int j=0 ;j < i ;j++){
            if(arr[j]>arr[j+1]){
                //swap(arr[j],arr[j+1]);   //for swap we have to make one funtion!
                swap(arr,j);                                
            }
        }
    }
}


int main(){
    int arr[] = {17,1,23,18,2};
    int n = sizeof(arr)/sizeof(int);

    bs(arr,n);

    for(int i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }

}