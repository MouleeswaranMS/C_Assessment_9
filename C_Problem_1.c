#include <stdio.h>

int main(){
	int a[5];
	for(int i=0; i<5; i++){
		printf("Enter Number %d:", i+1);
		scanf("%d", &a[i]);
	}
	int sum;
	for(int i=0; i<5; i++){
		sum += a[i];
	}
	printf("%d", sum);
}

