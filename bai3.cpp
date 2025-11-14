#include <stdio.h>

int main() {
    int size;
    int oddSum = 0;
    int n;

    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &size);

    printf("Nhap cac so:\n");
    for (int i = 0; i < size; i++) {
        printf("So thu %d: ", i + 1);
        scanf("%d", &n);
        if (n % 2 != 0) {
            oddSum += n;
        }
    }

    printf("Tong cac so le trong day la: %d\n", oddSum);
    return 0;
}
