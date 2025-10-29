#include <stdio.h>
#include <stdlib.h>
int main(){
	int a,b,n;
	
	printf("\nnhap vao hai so bat ki");
	printf("\nso thu nhat;");
	scanf("%d",&a);
	printf("\so thu hai:");
	scanf("%d",&b);
	
	while(1){
		printf("------menu--------");
		printf("\n1-------tong hai so");
		printf("\n2.------hieu hai so");
		printf("\n3.------tich hai so");
		printf("\n4.----thuong hai so");
		printf("\n5.------------thoat");
		
		printf("\nhay nhap so tuong ung (1-5)");
		scanf("%d",&n);
		
		switch(n){
			case 1:
				printf("\ntong: %d",a+b);
				break;
			case 2:
				printf("\nhieu: %d",a-b);
				break;
			case 3:
				printf("\ntich: %d",a*b);
				break;
			case 4:
				printf("\nthuong: %.2f",(float)a/b);
				break;
			case 5:
				printf("\nthoat");
				exit(0);
				break;
			default:
				printf("\nloi:vui long nhap tu 1 den 5");
		}
		printf("\n");
		printf("\n");
		printf("\n");
	}
	
	
	
	return 0;
}

