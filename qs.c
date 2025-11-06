#include<stdio.h>
quicksort(int arr[],int first,int last){
	int i,j,pivot,temp;
	if(first<last){
		pivot = first;
		i = first;
		j = last;
	while(i<j){
		while(arr[i] <= arr[pivot] && i < last)
		i++;
		while(arr[j] > arr[pivot])
		j--;
		if(i < j){
			temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
		}
	}
	temp = arr[pivot];
	arr[pivot] = arr[j];
	arr[j] = temp;
	
	quicksort(arr,first,j-1);
	quicksort(arr,j+1,last); 

   }
}
int main(){
	int a[25],i,n;
	printf("enter the number of elements : \n");
	scanf("%d",&n);
	printf("enter the %d elements : \n",n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	quicksort(a,0,n-1);
	printf("the sorted elements are : ");
	for(i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
