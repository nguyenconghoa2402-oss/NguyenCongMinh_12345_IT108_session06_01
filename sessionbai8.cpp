#include <stdio.h>
int mani(){
     int a, b, x, y, temp;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    while (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        printf("Nhap so thu nhat: ");
        scanf("%d", &a);
        printf("Nhap so thu hai: ");
        scanf("%d", &b);
    }

    x = a;
    y = b;

    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }

    printf("BCNN = %d\n", (a * b) / x);

    return 0;
}

