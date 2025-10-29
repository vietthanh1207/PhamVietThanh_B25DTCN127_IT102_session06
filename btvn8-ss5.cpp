#include <stdio.h>
int main(){
	int a,b,u;
	
	printf("\nnhap vao hai so nguyen duong bat ki");
	printf("\nso thu nhat:");
	scanf("%d",&a);
	printf("\so thu hai:");
	scanf("%d",&b);

	if(a<=0 && b<=0){
		printf("loi:vui long nhap hai so nguyen duong");
	}
	for(int i=1; i<=a;i++){
		if(a%i==0 && b%i==0){
			u=i;
		}
	}

	printf("boi chung nho nhat cua %d va %d la: %d",a,b,(a*b)/u);


	return 0;
}

