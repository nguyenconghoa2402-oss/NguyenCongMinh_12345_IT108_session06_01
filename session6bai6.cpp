#include <stdio.h>
int mani(){
    int choose;
	int num1, num2;

	while(1){
		printf("\n--------- MENU ----------");
		printf("\n1. Nhap 2 so nguyen");
		printf("\n2. Hien thi 2 so nguyen");
		printf("\n3. Tong cua 2 so nguyen");
		printf("\n4. Hieu cua 2 so nguyen");
		printf("\n5. Tich cua 2 so nguyen");
		printf("\n6. Thuong cua 2 so nguyen");
		printf("\n7. Thoat");

		printf("\nMoi nhap lua chon (1-6): ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				printf("Nhap so nguyen thu nhat: ");
				scanf("%d",&num1);
				printf("Nhap so nguyen thu hai: ");
				scanf("%d",&num2);
				break;
			case 2:
				printf("\nHai so nguyen vua nhap: ");
				printf("\nnum1: %d",num1);
				printf("\nnum2: %d",num2);
				break;
			case 3:
				printf("Tong cua %d va %d la: %d",num1,num2,num1+num2);
				break;
			case 4:
				printf("Hieu cua %d va %d la: %d",num1,num2,num1-num2);
				break;
			case 5:
				printf("Tich cua %d va %d la: %d",num1,num2,num1*num2);
				break;
			case 6:
				printf("Thuong cua %d va %d la: %.1f",num1,num2,(float)num1/num2);
				break;
			case 7:
				exit = 0; 
				break;
			default:
				printf("Loi: Ban khong nhap tu 1 den 7");
		}
	}
}

