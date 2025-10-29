#include <stdio.h>

int main() {
    int a, b, i, ucln;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 0;
    }
    for (i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0) {
            ucln = i; 
        }
    }

    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, ucln);

    return 0;
}

