#include <stdio.h>
int main(){
	int n,a;
	
	printf("nhap vao 1 so nguyen duong n:");
	scanf("%d",&n);
	
	if(n<=0){
		printf("hay nhap so nguyen duong");		
	}
	
	for(int i=0; i<=n; i++){
		a+=i;
		
	}
	printf("tong:%d",a);

	return 0;
}

