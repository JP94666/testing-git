#include<stdio.h>

int finds_sqrt(int n){
    
    int ans = 0;
    int mid,st=1,end=n;

    while(st<=end){
        
        mid = (st)+(end-st)/2;

        if( (mid *mid) < n){
            ans=mid;
            st = mid + 1;
        }
        else if ((mid*mid) > n)
        {
            end = mid - 1;
        }
        else if( (mid*mid) == n){
            return mid;
        }

    }
    return ans;
}


int main(){
    int p = 65;
    
    int value = finds_sqrt(p);

    if(value){
        printf("the floor value of squareroot of %d is %d\n",p,value);
    }
    return 0;
}
