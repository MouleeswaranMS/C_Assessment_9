#include <stdio.h>

int main(){
	int a[50];
	int size_a=0;
	int b[50];
	int size_b=0;
	int result[51];
	printf("\nEnter Array 1 Values\n");
	while(1){
		int temp;
		printf("Enter Number %d:", size_a+1);
		scanf("%d", &temp);
		if(temp!=0){
			a[size_a] = temp;
			size_a++;
		}else{
			break;
		}
	}
	printf("\nEnter Array 2 Values\n");
	while(1){
		int temp;
		printf("Enter Number %d:", size_b+1);
		scanf("%d", &temp);
		if(temp!=0){
			b[size_b] = temp;
			size_b++;
		}else{
			break;
		}
	}
	int size_r=0;
	size_a>size_b ? (size_r=size_b) : (size_r=size_a);
	for(int i=0; i<size_r; i++){
		result[i] = a[i] + b[i];
	}
    printf("\nEnter Result Values\n");
	for(int i=0; i<size_r; i++){
		printf("\n%d", result[i]);
	}
}

