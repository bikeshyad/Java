#include<stdio.h>
#include<stdlib.h>

int largest(int arr[],int size)
{
    int max = arr[0];
    for(int i = 1;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    printf("largest number is %d",max);
    return max;
}

int main(){

    int arr[] = {5,4,3,2,12,8,9};
    int size = (sizeof(arr)/sizeof(arr[0]));
    largest(arr,size);

}