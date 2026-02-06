#include<stdio.h>
#include<stdlib.h>

int binarySearch(int arr[],int size, int target){
    int low=0;
    int high=size-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==target){
            printf("target %d is found at index %d \n",target, mid);
            return mid;
        }
        else if(arr[mid]<target){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    printf("target %d is not found at\n",target);
    return -1;
}

int main(){
    int arr[]={5,7,8,11,14,19,25,29,34};
    int size=(sizeof(arr)/sizeof(arr[0]));
    int target=29;
    binarySearch(arr,size,target);

    return 0;
}