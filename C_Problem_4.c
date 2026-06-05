#include <stdio.h>

int main(){
	int a[5];
	for(int i=0; i<5; i++){
		printf("Enter Number %d:", i+1);
		scanf("%d", &a[i]);
	}
	int max_index = 0;
	for(int i=1; i<5; i++){
		if(a[i]>a[max_index]){
			max_index=i;
		}
	}
	printf("%d", a[max_index]);
}

