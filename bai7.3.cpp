#include<stdio.h>
int main(){
	long n; 
	int digit;
	
	do{
	printf("Nhap so nguyen duong n : ");
	scanf("%ld",&n);
	
	if(n<1){
		printf("Vui long nhap so nguyen duong!\n");
	}
}while(n<1);

    long temp = n;
    long inverse = 0;
	while(temp>0){
		digit = temp%10;
		inverse = inverse * 10 + digit;
		temp = temp/10; 
	}
	if(inverse==n){
		printf("%ld la so doi xung",n);
	}else{
		printf("%ld khong phai la so doi xung",n);
	}
return 0;
} 

