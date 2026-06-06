#include <stdio.h>

int main(){
	int x[100];
	int size=0;
	while(1){
		int temp;
		printf("Enter Number %d:", size+1);
		scanf("%d", &temp);
		if(temp!=0){
			x[size] = temp;
			size++;
		}else{
			break;
		}
	}
	if(size%2!=0){
		int temp=size/2;
		printf("%d", x[temp]);
	}else{
		int temp=size/2;
		double avg = (x[temp-1] + x[temp])/2.0;
		printf("%f", avg);
	}
}

