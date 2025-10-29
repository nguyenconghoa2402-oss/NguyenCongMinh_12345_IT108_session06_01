#include <stdio.h>
int mani(){
     int a,b,c;
    int chon;
    int daNhap = 0;

    do{
        printf("\nMENU\n");
        printf("1. nhap so\n");
        printf("2. tong\n");
        printf("3. trung binh cong\n");
        printf("4. so nho nhat\n");
        printf("5. so lon nhat\n");
        printf("6. thoat\n");
        printf("moi nhap lua chon: ");
        scanf("%d",&chon);

        if(chon==1){
            printf("nhap a: ");
            scanf("%d",&a);
            printf("nhap b: ");
            scanf("%d",&b);
            printf("nhap c: ");
            scanf("%d",&c);
            daNhap = 1;
        }
        else if(chon==2){
            if(daNhap==0){
                printf("nhap so truoc!!!\n");
            } else {
                printf("tong = %d\n", a+b+c);
            }
        }
        else if(chon==3){
            if(daNhap==0){
                printf("nhap so truoc!!!\n");
            } else {
                float kq = (a+b+c)/3.0;
                printf("tbc = %.2f\n", kq);
            }
        }
        else if(chon==4){
            if(daNhap==0){
                printf("nhap so truoc!!!\n");
            } else {
                int min = a;
                if(b < min) min = b;
                if(c < min) min = c;
                printf("min = %d\n", min);
            }
        }
        else if(chon==5){
            if(daNhap==0){
                printf("nhap so truoc!!!\n");
            } else {
                int max = a;
                if(b > max) max = b;
                if(c > max) max = c;
                printf("max = %d\n", max);
            }
        }
        else if(chon==6){
            printf("thoat chuong trinh\n");
        }
        else {
            printf("sai chuong trinh!\n");
        }

    } while(chon != 6);

    return 0;
}

