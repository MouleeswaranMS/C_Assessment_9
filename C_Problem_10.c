#include <stdio.h>

int main(){
	int a[5];
	for(int i=0; i<5; i++){
		printf("Enter Number %d:", i+1);
		scanf("%d", &a[i]);
	}
	int b[5];
	int k=0;
	for(int i=0; i<5; i++){
		int is_prime = 1;
		for(int j=2; j<a[i]; j++){
			if(a[i]%j == 0){
				is_prime = 0;
				break;
			}
		}
		if((is_prime==0)||(a[i])==1){
			b[k] = a[i];
			k++;
		}
	}
	for(int i=0; i<k; i++){
		printf("%d\n", b[i]);
	}
}

