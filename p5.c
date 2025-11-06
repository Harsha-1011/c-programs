#include<stdio.h>
void quickSort(int arr[],int first,int last){
	int i,j,pivot,temp;
if(first < last)
{
	pivot = first;
	i = first;
	j = last;
while(i<j){
	while(arr[i]<=arr[pivot] && i<last)
	i++;
	while(arr[j]>arr[pivot])
	j--;
if(i<j){
	temp = arr[i];
	arr[i] = arr[j];
	arr[j] = temp;
 }
}
   temp = arr[j];
   arr[j] = arr[pivot];
   arr[pivot] = temp;
 quickSort(arr,first,j-1);
 quickSort(arr,j+1,last);
  }
}
int main(){
	int a[25],i,n;
	printf("how many elements are you going to enter : ");
	scanf("%d",&n);
	printf("the elements of %d are: ",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	quickSort(a,0,n-1);
	printf("the sorted array : ");
	for(i=0;i<n;i++)
	printf("%d\t",a[i]);
	return 0;
}
