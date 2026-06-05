#include <stdio.h>

int main(){
	int a[1000];
	int size = 0;
	int i = 0;
	do{
		printf("Enter Number %d:", i+1);
		scanf("%d", &a[i]);
		i++;
		size++;
	}while(a[i-1]!=0);
	int sum = 0;
	for(int i=0; i<(size-1); i++){
		sum += a[i];
	}
	printf("sum = %d\n", sum);
	printf("count = %d", size-1);
}

