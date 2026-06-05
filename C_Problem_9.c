#include <stdio.h>

int main(){
	int a[5];
	for(int i=0; i<5; i++){
		printf("Enter Number %d:", i+1);
		scanf("%d", &a[i]);
	}
	int b[5];
	int j=0;
	for(int i=0; i<5; i++){
		if(a[i]%2 != 0){
			b[j] = a[i];
			j++;
		}
	}
	for(int i=0; i<j; i++){
		printf("%d\n", b[i]);
	}
}

