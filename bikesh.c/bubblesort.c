#include<stdio.h>
#include<stdlib.h>

void bubblesort(int arr[], int size){
    for(int i=0; i<size-1; i++) // for number of passes
    {
        for(int j=0; j<size-i-1; j++) // for comparison in each pass
        {
            if(arr[j]>arr[j+1])
            {
                int x=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=x;
            }
        }
    }
}

int main(){
    int arr[] = {5,7,4,2,1,9,6};
    int size = (sizeof(arr)/sizeof(arr[0]));
    bubblesort(arr,size);
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;
}