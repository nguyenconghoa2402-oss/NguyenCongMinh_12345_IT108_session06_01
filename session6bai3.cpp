#include <stdio.h>
int mani(){
    int n;
	
	printf("nhap vao mot so duong:");
	scanf("%d", &n);
	
	int tong = 0;
	for(int i = 1;i <=n;i++){
		tong += i;
		 
	} 
	printf("tong tu 1 den %d la: %d",n,tong);
	
	return 0; 
}

