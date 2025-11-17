#include<stdio.h>
#include<stdlib.h>
void enter(int arr[],int *nPtr){
	int n;
	printf("Limit: ");
	scanf("%d",&n);
	*nPtr=n;
	for(int i =0;i<n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
}
void printNum(int arr[],int n){
	for(int i=0;i<n;i++){
		printf("%d\t",arr[i]);
	}
}
void cal(int n){
	printf("Length: %d",n);
}
void sum(int arr[],int n){
	int total=0;
	for(int i =0;i<n;i++){
		total+=arr[i];
	}
	printf("%d",total);
}
void compare(int arr[],int n){
	int max = arr[100];
	for(int i =0;i<n;i++){
		if(max<arr[i]){
			max=arr[i];
		}
	}
	printf("Largest number: %d",max);
}
int main(){
	int choice,arr[100];
	int n,m,length;
	do{
		printf("\n1.Enter amount and element value \n ");
		printf("2.Print numbers out\n");
		printf("3.Calculate the length \n");
		printf("4.The summary value of array \n");
		printf("5.Show up the maximun number in array\n");
		printf("Your choice: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				enter(arr,&n);
				break;
			case 2:
				printNum(arr,n);
				break;
			case 3:
				cal(n);
				break;
			case 4:
				sum(arr,n);
				break;
			case 5:
				compare(arr,n);
				break;
			default:
				printf("Thanks for using");
				exit(0);
				break;
		}
	}while(1);
}
