#include<stdio.h>
int main(){
	int n ;
	
	do{
		printf("nhap so nguyen duong : ");
		scanf("%d",&n);
		
		if(n<1){
			printf("\nloi. Vui long nhap lai");
		}
	}while(n<1);
	
	int temp = n;
	int inverse = 0;
	
	
	while(temp>0){
		int unit = temp%10;
		inverse = inverse * 10 + unit;
		temp = temp /10;
	}
	printf("so dao nguoc :%d ",inverse);
	
	return 0;
}
