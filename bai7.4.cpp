#include<stdio.h>
int main(){
	int sodong,socot,i,z;
	
	do{
		printf("\nNhap so nguyen m cua HCN: ");
		scanf("%d",&sodong);
		printf("\nNhap so nguyen n cua HCN: ");
		scanf("%d",&socot);
		
		if(sodong<=0 || socot<=0){
			printf("Khong hop le. vui long nhap lai!\n");
		}
	}while(sodong<=0 || socot<=0);
		
		for(i=0; i<sodong ;i++){
			for(z=0; z<socot ;z++){
				
			if(i==0 || i==sodong-1 || z==0 || z == socot-1)
		    printf("*\t");
		    else {
		    printf(" \t");
		}
		}
		printf("\n");
	    }
		
return 0;
}
