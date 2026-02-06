#include<stdio.h>

void merge(int arr[],int low,int mid,int high)
{
	int left=(mid-low+1);
	int right=(high-mid);
	int leftarr[left];
     int rightarr[right];
   for(int i=0;i<left;i++)
{
	leftarr[i]=arr[low+i];
}
   for(int i=0;i<right;i++)
{
	rightarr[i]=arr[mid+1+i];
} 
    int i=0,j=0,k=low;
   while(i<left&&j<right)
{ 
	if(leftarr[i]<rightarr[j])
	{
		arr[k]=leftarr[i];
		i++;
		k++;
	}
	else{
		arr[k]=rightarr[j];
		k++;
		j++;
	}
  }
  while(i<left)
  {
  	arr[k]=leftarr[i];
  	i++;
	k++;
  }
  while(j<right)
  {
  	arr[k]=rightarr[j];
  	j++;
	k++;
  }
}
void mergesort(int arr[],int low,int high)
{

	if(low<high)
	{
   int 	mid = (low+high)/2;
   mergesort(arr,low,mid);
   mergesort(arr,mid+1,high);
   merge(arr,low,mid,high);
	}

}
int main()
{

	int arr[]={5,3,6,1,7,0,4,2};
	int size=(sizeof(arr)/sizeof(arr[0]));
	mergesort(arr,0,size-1);
	for(int i=0;i<size;i++)
	{
		printf("%d ",arr[i]);
	}
	
	return 0;
}