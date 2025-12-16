int main(){
    int arr[] = {4,7,2,5,1};
    int n = 5;
    bubble_sort(arr,n);
    
    for (int i = 0; i < 5; i++)
    {
        printf("%d ",arr[i]);    
    }
    return 0 ;
}