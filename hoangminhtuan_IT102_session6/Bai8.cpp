#include <stdio.h>

int main() {
    int a, b, x, y, ucln, bcnn;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 0;
    }

    x = a;
    y = b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    ucln = a;

    bcnn = (x * y) / ucln;

    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}

