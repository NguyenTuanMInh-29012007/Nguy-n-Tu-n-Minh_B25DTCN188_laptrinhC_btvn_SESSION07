#include<stdio.h>
#include<math.h>
int main(){
	int n1,n2,i = 0,j=0;
	do{
		printf("Nhap so nguyen n1: ");
	    scanf("%d",&n1);
	    if(n1<1){
	    	printf("Nhap lai n1: \n");
		}
	}while(n1<1);
	
	do{
	    printf("Nhap so nguyen n2: ");
	    scanf("%d",&n2);
	    if(n2<n1){
	    	printf("Nhap lai n2: \n");
		}
	}while(n2<n1);
	
	printf("\n\nCac so nguyen to tu %d den %d la : \n",n1,n2);
	for(i=n1;i<=n2;i++){
		int primenumber = 1;
		
		if(i<2){
			primenumber = 0;
		}else{
			for(j = 2; j<=sqrt(i);j++){
				if(i%j==0){
					primenumber = 0;
					break;
				}
			}
			if(primenumber == 1){
				printf("\n%39d",i);
			}
		}
		
	}
return 0;
}
