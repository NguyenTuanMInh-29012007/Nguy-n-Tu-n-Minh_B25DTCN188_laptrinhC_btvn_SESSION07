#include<stdio.h>
int main(){
	long n;
	int x,i=0;
	printf("Nhap vao so n: ");
	scanf("%ld",&n);
	
	do{
		printf("Nhap so x: ");
		scanf("%d",&x);
	if(x>=0 && x<=9){
		printf("%d",x);
	}else{
		printf("Loi.Nhap lai so tu 0-9: ");
	}
    }while(x<0 || x>9);
    
    long temp = n;
    while(temp>0){
    	int digit = temp%10;
		if(digit==x){
			i++; 
		} 
		temp = temp / 10; 
	}
	printf("\nchu so %d xuat hien %d lan trong so %ld",x,i,n);
	
	return 0; 
}
