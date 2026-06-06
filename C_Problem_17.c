#include <stdio.h>

int main(){
	int a[100]={0};
	int b[100]={0};
	int size=0;
	while(1){
		int temp=0;
		printf("Enter Number %d: ", size+1);
		scanf("%d", &temp);
		if(temp!=0){
			a[size]=temp;
			size++;
		}else{
			a[size]=temp;
			break;
		}
	}
	int i=0;
	while(a[i]!=0){
		b[i]=(a[i]%10);
		a[i+1] = a[i]/10 + a[i+1];
		i++;
	}
	for(int j=0; j<i; j++){
		printf("\n%d", b[j]);
	}
}

