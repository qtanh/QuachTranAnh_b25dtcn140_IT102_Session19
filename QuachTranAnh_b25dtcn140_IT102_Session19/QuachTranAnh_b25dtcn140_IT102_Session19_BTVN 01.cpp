#include<stdio.h>
void findMax(int*arr,int *n){
	int max = arr[*n];
	for(int i =0;i<*n;i++){
		if(max<arr[i]){
			max = arr[i];
		}
	}
	printf("Max: %d",max);
}
int main(){
	int arr[]={1,2,5,4,6,3,2};
	int n = sizeof(arr)/sizeof(arr[0]);
	findMax(arr,&n);
}
