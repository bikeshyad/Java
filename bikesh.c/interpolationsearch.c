#include<stdio.h>
int interpolation(int arr[],int size,int target)
{
	int low=0,high=size-1;
	while(low<=high&&target>=arr[low]&&target<=arr[high])
	{
		int mid=low+(target-arr[low])*(high-low)/(arr[high]-arr[low]);
		
		if(arr[mid]==target)
		{
			printf("Target %d is found at index %d",target,mid);
			return mid;
		}
		else if(arr[mid]<target)
		{
		low=mid+1;	
		}
		else{
			high=mid-1;
		}
		}
		printf("target is not found");
		return -1;
	}

int main()
{
	int arr[]={4,6,9,13,16,19,23};
	int size=(sizeof(arr)/sizeof(arr[0]));
	int target=19;
	
	interpolation(arr,size,target);
	
}