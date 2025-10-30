#include<stdio.h>
#include<math.h>
int main(){
	long n;
	
	do{
	printf("Nhap so n : ");
	scanf("%ld",&n);
	
	if(n<1){
		printf("Nhap lai n\n");
	}
	}while(n<1);
	
	int somu = 0;
	long temp = n;
	
	while(temp>0){
		somu ++;
		temp = temp / 10;
	}
	
	long sum = 0;
	temp = n;
	while(temp>0){
		int unit = temp%10;
		sum = sum + pow(unit,somu);
		temp = temp /10; 
	}
	if(sum == n){
		printf("%ld la so Armstrong",n); 
	}else{
		printf("%ld khong phai la so Armstrong",n); 
	} 
	return 0; 
}
