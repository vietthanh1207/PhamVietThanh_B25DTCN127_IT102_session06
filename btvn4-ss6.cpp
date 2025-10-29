#include <stdio.h>
int main(){
	int a;
	
	printf("nhap mot so nguyen duong tu 1 den 10:");
	scanf("%d",&a);
	
	if(a>=1 && a<=10){
		printf("bang cua chuong cua %d",a);
		for(int i=1; i<=10; i++){
			printf("\n%d x %d = %d ",a,i,a*i);
		}
	}else {
		printf("loi:vui long nhap tu 1 den 10");
	}
	
	return 0;
}

