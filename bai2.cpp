#include <stdio.h>

int main() {
    int num;

    printf("Nhap so: ");
    scanf("%d", &num);
    if (num % 2 == 0) {
        printf("So %d la chan\n", num);
    } else {
        printf("So %d la le\n", num);
    }

    return 0;
}
