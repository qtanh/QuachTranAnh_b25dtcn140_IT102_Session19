#include<stdio.h>
void appear(int arr[],int *n,int x){
	printf("Value want to find: ");
	scanf("%d",&x);
	int count =0;
	for(int i =0;i<*n;i++){
		if(x==arr[i]){
			count++;
		}
	}
	printf("Value %d looped for %d times",x,count);
}
int main(){
	int arr[100];
	int length;
	int i,x;
	printf("Limit: ");
	scanf("%d",&length);
	int *n=&length;
	for(i=0;i<*n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	appear(arr,n,x);
}
