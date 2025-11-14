#include <stdio.h>

int main() {
    double n;
    double sum = 0.0;
    int count = 0;

    
    do {
        printf(" Nhap so: ");
        if (scanf("%lf", &n) != 1) {
            printf("Loi nhap lieu. Ket thuc.\n");
            return 1;
        }

        if (n == 0) {
            break; 
        }

        sum += n;
        count++;

    } while (1); 

    if (count == 0) {
        printf("Khong co so nao de tinh toan.\n");
        return 0;
    }

    double average = sum / count;

    printf("Tong: %.2lf\n", sum);
    printf("Trung binh: %.2lf\n", average);

    return 0;
}
