#include<stdio.h>

/*Selection Sort (algo): "so the key idea is to select the minimum and put it in the left or first" , Or replace it with a element which is taken in acount by you initially.,
SO WHAT YOU SHOULD DO IS TRAVERSE THROUGH THE ARRAY AND FIND MINIMUM AND REPLACE OR SWAP IT WITH A NUMBER IN LEFT SIDE , WHICH WILL BE FIRST NUMBER IF WE ARE JUST STARTING
BUT WILL BE 2ND NUMBER OR AT INDEX 1 IF IT IS SECOND TRAVERSAL AS THE FIRST IS ALREADY SORTED AS WE FOUND IT TO BE MINIMUM IN THE Initial ARRAY WHICH WAS COMPLETELY UNSORTED,
SO WE WILL REPEAT THE PROCESS AND WILL SWAP THE SMALLER ONES WITH LARGER AND AFTER SOME POINT WE WILL NOTICE A FORMATION OF SORTED ARRAY AT THE LEFT SIDE.,
so we gonna run two loops one for traversal and finding mini element and other for repeatating this process by finding the number and swaping with first element of unsorted array ,why unsorted ?
?As we know every time the first element is swaped and filled with minimum it will create sorted array at left followed by an unsorted array ,so the first element of unsorted is replaced so as to add element in sorted array in acsending fashion  */
 

// void selection_sort(int arr[],int n){

//     for(int i =0;i<=n-2;i++){
//                                                                              //int mini = arr[i]; // arr[i] kyoki jab agli iteration hogi tab first element is already sorted hoga to hum usse chhod k agle ko lenge for replacing with the minimum which we gonna find in the inner loop
        
//         for(int j =i+1;j<n;j++){// j=i+1 liya kyoki we are finding the minimum after  
//             int mini = arr[i];
//             if(arr[j] < mini){ // saying ki agar koi element in array (arr[j]) he jo ki chota h apne 'mini' se bhi to batao
//                 //swap(arr[j],arr[i]); //mini is just a variable   
                
//                 int  temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;


//             }
//         }
//     }
// }





void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i; // Assume the current element is the minimum
        
        for (int j = i + 1; j < n; j++) { // Start from i+1 to find the smallest
            if (arr[j] < arr[minIndex]) {
                minIndex = j; // Update minIndex if a smaller element is found
            }
        }
        
        // Swap the found minimum element with the first element of unsorted part
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}




int main(){
    int arr[] = {2,14,1,21};
    int n = sizeof(arr)/sizeof(int);

    selection_sort(arr,n);

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}