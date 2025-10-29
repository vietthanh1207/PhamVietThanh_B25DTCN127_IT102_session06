#include <stdio.h>
int main(){
	
	for(int a=2; a<10; ++a){
		printf("\nbang cuu chuong cua %d:",a);
		for(int i=1; i<10; i++){
			printf("\n%d x %d = %d",a,i,a*i);
		}
		printf("\n");
	}
	
	return 0;
}

