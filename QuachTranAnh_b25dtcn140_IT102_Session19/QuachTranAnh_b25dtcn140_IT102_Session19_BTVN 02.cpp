#include<stdio.h>
void countEvenOdd(int arr[],int*nPtr){
	int odd=0;
	int even=0;
	for(int i =0;i<*nPtr;i++){
		if(arr[i]%2!=0){
			odd++;
		}else{
			even++;
		}
	}	
		printf("Odd number: %d element\t",odd);
		printf("\n");
		printf("Even number: %d element\t",even);	
}
int main(){
	int arr[100];
	int n,i,even,odd;
	printf("Limit: ");
	scanf("%d",&n);
	int*nPtr=&n;
	for( i =0;i<n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	countEvenOdd(arr,nPtr);
}
