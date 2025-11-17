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
void even(int arr[],int n){
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
		printf("Even number: %d\t",arr[i]);
	}
	}
}
void prime(int arr[],int n){
	int found = 0;
    printf("Prime numbers:\n ");
    for(int i = 0; i < n; i++){
        int num = arr[i];
        int is_prime = 1; 
        if (num <= 1) {
            is_prime = 0;
        } else {
            for (int j = 2; j * j <= num; j++) {
                if (num % j == 0) {
                    is_prime = 0; 
                    break;
                }
            }
        }
        if (is_prime) {
            printf("%d\t", num);
            found = 1;
        }
    }
    if (found == 0) {
        printf("Not found.");
    }
    printf("\n");
}

void reverse(int arr[],int n){
	int left = 0;
	int right = n-1;
	while(left<right){
		int tmp=arr[left];
		arr[left]=arr[right];
		arr[right] = tmp;
		left++;
		right--;
	}
	for(int i =0;i<n;i++){
		printf("%d\t",arr[i]);
	}
}
void ascend(int arr[],int n){
	for(int i =0;i<n-1;i++){
		for(int j=i+1;j<n-i-1;j++){
			if(arr[j]>arr[j+1]){
				int tmp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1] = tmp;
			}
		}
		printf("%d\t",arr[i]);
	}
}
void descend(int arr[],int n){
	for(int i =0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(arr[j]<arr[j+1]){
				int tmp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1] = tmp;
			}
		}
		printf("%d\t",arr[i]);
	}
}
void search(int arr[],int n,int value){
	printf("Enter number that you want to find: ");
	scanf("%d",&value);
	for(int i =0 ;i<n;i++){
		if (value==arr[i]){
			printf("Found %d at arr[%d]",value,i);
		}
	}
}
int main(){
	int choice,arr[100];
	int n,m,length,selection,value;
	do{
		printf("\n1.Enter amount and element value \n ");
		printf("2.Print even numbers out\n");
		printf("3.Print prime numbers out\n");
		printf("4.Reverse array\n");
		printf("5.Sort array\n");
		printf("6.Search element\n");
		printf("7.Exit\n");
		printf("Your choice: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				enter(arr,&n);
				break;
			case 2:
				even(arr,n);
				break;
			case 3:
				prime(arr,n);
				break;
			case 4:
				reverse(arr,n);
				break;
			case 5:
				printf("1.Ascending sort");
				printf("2.Descending sort");
				switch(selection){
					case 1:
						ascend(arr,n);
						break;
					case 2:
						descend(arr,n);
						break;
				}
				break;
			case 6:
				search(arr,n,value);
				break;
			case 7:
				printf("Thanks for using");
				exit(0);
				break;
		}
	}while(1);
}
