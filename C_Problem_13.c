#include <stdio.h>
#include <stdbool.h>
int main(){
	int x[100];
	int i=0;
	do{
		printf("Enter Number %d:", i+1);
		scanf("%d", &x[i]);
		i++;
	}while(x[i-1]!=0);
	bool check_eq = (x[0]==x[i-2]);
	int size=i-1;
	bool is_4 = (size == 4);
	if(check_eq && is_4){
		printf("\nSuccess");
	}else{
		printf("\nFailure");
	}
}

