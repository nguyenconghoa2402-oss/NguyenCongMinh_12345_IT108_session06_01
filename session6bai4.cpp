#include <stdio.h>
int mani(){
     int n;
    while (1) {
        printf("Nhap vao mot so nguyen duong tu 1 den 10: ");
        scanf("%d", &n);
        if (n >= 1 && n <= 10) {
            printf("Bang cuu chuong cua %d:\n", n);
            for (int i = 1; i <= 10; i++) {
                printf("%d x %d = %d\n", n, i, n * i);
            }
            break;
        } else {
            printf("Loi: Vui long nhap so trong khoang tu 1 den 10.\n");
        }
    }
    return 0;
}

