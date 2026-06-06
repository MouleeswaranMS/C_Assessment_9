#include <stdio.h>

int main(){
	int a[100];
	int size=0;
	while(1){
		int temp;
		printf("Enter Number %d:", size+1);
		scanf("%d", &temp);
		if(temp!=0){
			a[size] = temp;
			size++;
		}else{
			break;
		}
	}
	int b[100];
	for(int i=0; i<size; i++){
		int temp=a[i];
		int sum=0;
		while(temp!=0){
			sum = sum + temp%10;
			temp/=10;
		}
		b[i]=sum;
	}
	for(int i=0; i<size; i++){
		for(int j=i+1; j<size; j++){
			if(b[j]<b[i]){
				int temp = b[i];
				b[i] = b[j];
				b[j] = temp;
			}
		}
	}
	for(int i=0; i<size; i++){
		printf("\n%d", b[i]);
	}
}

