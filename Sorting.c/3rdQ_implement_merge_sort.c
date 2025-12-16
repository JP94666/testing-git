#include<stdio.h>
/*sabse pehle "merge" function ko rakha , kyoki issme koi dusra(eg,.merge_sort, ms) function nhi aa rha h jisse koi unidentified function type error na aa jaye
uske baad "merge_sort" kyoki usme "merge" funcn aa rha h and then "ms" funcn kyoki usme "merge_sort" aa rha h*/
void merge(int arr[],int low,int mid,int high){
    int i =0;
    int left = low;
    int right = mid+1;
    int temp[high+1]; //high = n-1
 
 /*hum phle dekhte h ki hamesha left jyada agge na nikal jaye as well as right jyada agge na nikal jaye
 , iss while loop se and fir ham iss while loop me comparisions kar ke temp array ko fill karte h*/ 
    while(left<=mid && right<=high){ 
    if(arr[left]<=arr[right]){
    temp[i]=arr[left]; i++;
    left++;
    }

    else if(arr[right]<arr[left]){
    temp[i]=arr[right]; i++;
    right++;    
    }
    }//
// agar kisi ek ne vo upar wali condition todi then we check this two while loops and fill the temp array
    while(left<=mid){
    temp[i]=arr[left]; i++;
    left++;
    }
    while(right<=high){
    temp[i]=arr[right]; i++;
    right++;
    }
    /*high+1 = (n-1)+1= n ,(high = n-1) ,"here high is index so it will be no. of element -1",
    ,aur hamme 'arr' me 'temp' ki value joki sorted h ("temp is a sorted array") usse store karna h so j ko low se start karna hoga taki ham
    'arr' ki indexing ka dhyn rkhte (imp)hue 'temp' ki bhi shi indexing kar de*/
    for(int j = low; j < (high+1);j++){
        arr[j]=temp[j-low];
    }
}


void merge_sort(int arr[],int low,int high){
    if(low>=high){
        return ;}
    int mid = (low+high)/2;
    
    merge_sort(arr,low,mid);
    merge_sort(arr,mid+1,high);
    merge(arr,low,mid,high);    
}

void ms(int arr[],int n){
    int low=0,high=n-1;
    merge_sort(arr,low,high);
}

int main (){
    int n=8;
    int arr[]={4,7,3,8,2,9,3,5};

    ms(arr,n);
    
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);    
    }

    return 0;
}