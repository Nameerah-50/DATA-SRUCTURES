#include<stdio.h>

void InsertionSort(int arr[],int n){
    int i,j,temp;

    for(int i = 0;i<n;i++){
        j = i;

        while(j > 0 && arr[j-1] > arr[j]){
            temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }
}


int main(){
    int arr[100];
    int n ,i;

    printf("Enter no. of elements : ");
    scanf("%d",&n);

    printf("Enter the elements of array : ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    InsertionSort(arr,n);

    printf("The sorted array is : ");
    for(int i = 0 ; i < n ; i++){
        printf("%d ",arr[i]);
    } 
    return 0;
}
