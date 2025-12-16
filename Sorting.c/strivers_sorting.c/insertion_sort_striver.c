#include<stdio.h>

void insertion_sort(int arr[],int n){
     // so here we wnna swap the elements to left if they are smaller then there adjecent element 
     /*so here we run two loops on for placing finding the further element and other loop for if there is a case that the element found in first loop is smaller we goona make it move backwards so that it can be placed at the right position by compa
     here we take two elements first and then compare them and swap them if 2nd is smaller then first and then we iterate and increase the index by one and compare the current with prev and if it is smaller we swap them and then we further compare the prev  with its prev and swap them if it is smaller  and
     then we iterate and increase the index and we compare the element of that index with prev and swap if it is smaller and then we decrease the index and then we compare new index element with prev and swap them if it is smaller and repeat the process till we reach at level where prev is first element and we compare it with our current index element and swap if it is smaller  
     */

     for(int i=1;i<n;i++){
        int prev = arr[i-1];
        for(int j=i;;){
            if(arr[j]<prev)
        }
     }

}