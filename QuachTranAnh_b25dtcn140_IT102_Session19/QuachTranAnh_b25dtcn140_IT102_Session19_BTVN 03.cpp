#include<stdio.h>
void average(int *arr,int n){
	int sum=0;
	for(int i =0;i<n;i++){
		sum+=arr[i];
	}
	printf("Average: %d",sum/n);
}
int main(){
	int arr[]={2,3,4,5,8,7,9};
	int n = sizeof(arr)/sizeof(arr[0]);
	average(arr,n);
	
}

