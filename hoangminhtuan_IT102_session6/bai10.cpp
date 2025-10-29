#include <stdio.h>

int main() {
    int n, temp, digit, arr[20], i = 0;

    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Chu so: 0\n");
        return 0;
    }

    if (n < 0) {
        printf("Chu so: -\n");
        n = -n; 
    }

    temp = n;
   
    while (temp > 0) {
        arr[i] = temp % 10;
        temp /= 10;
        i++;
    }

    printf("Cac chu so la: ");
  
    for (int j = i - 1; j >= 0; j--) {
        printf("%d ", arr[j]);
    }

    printf("\n");
    return 0;
}


