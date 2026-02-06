#include<stdio.h>
#include<stdlib.h>

int smallest(int arr[],int size)
{
    int mini = arr[0];
    for(int i = 1;i<size;i++)
    {
        if(arr[i]<mini)
        {
            mini=arr[i];
        }
    }
    printf("smallest number is %d",mini);
    return mini;
}

int main(){

    int arr[] = {5,4,3,2,12,8,9};
    int size = (sizeof(arr)/sizeof(arr[0]));
    smallest(arr,size);

}