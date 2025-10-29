#include <stdio.h>

int main() {
    int a, b, temp, x, y;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }

    x = a;
    y = b;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    printf("Boi chung nho nhat = %d\n", (x * y) / a);

    return 0;
}

