#include<stdio.h>
void copycat(int*a,int *b,int n){
	for(int i =0;i<n;i++){
		*(b+i)=*(a+i);
	}
}
int main(){
	int i;
	int a[]={5,6,7,8,9};
	int n = sizeof(a)/sizeof(a[0]);
	int b[n];
	copycat(a,b,n);
	printf("Array b:\n");
	for(i=0;i<n;i++){
		printf("%d\t",*(b+i));	
	}
}
