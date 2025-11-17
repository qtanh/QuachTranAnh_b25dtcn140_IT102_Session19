#include<stdio.h>
int compare(int *a,int *b,int n){
	for(int i=0;i<n;i++){
		if(*(a+i)!=*(b+i)){
			return 0;
		}
	}
	return 1;
}
int main(){
	int a[]={5,6,7,8,9};
	int b[]={5,6,7,8,9};
	int n = sizeof(a)/sizeof(b[0]);
	int result=compare(a,b,n);
	if(result==1){
		printf("Both are the same");
	}else{
		printf("They two are different");
	}
}
