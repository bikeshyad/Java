#include<stdio.h>
#include<stdlib.h>

int linearsearch(int arr[], int size, int target){
for(int i=0; i<size; i++){
    if(arr[i]==target){
        printf("target %d is found at index %d",target,i);
        return i;
    }
    }
    printf("target %d is not found\n",target);
    return -1;
}
int main(){
    int arr[]={5,7,2,1,4,9,15,19,14};
    int size=(sizeof(arr)/sizeof(arr[0]));
    int target=14;
    linearsearch(arr,size,target);
    return 0;
}