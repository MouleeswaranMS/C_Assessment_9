#include <stdio.h>

int main(){
	int a[5];
	for(int i=0; i<5; i++){
		printf("Enter Number %d:", i+1);
		scanf("%d", &a[i]);
	}
	int b[5];
	for(int i=0; i<5; i++){
		int rev=0;
		while(a[i]!=0){
			rev = rev*10 + a[i]%10;
			a[i] /= 10;
		}
		b[i] = rev;
	}
	int sum = 0;
	for(int i=0; i<5; i++){
		sum += b[i];
	}
	printf("%d", sum);
}

