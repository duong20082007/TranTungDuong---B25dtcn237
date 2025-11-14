#include <stdio.h>

int main() {
    int choice;
    double n1, n2, result;

    do {
        printf("\nMenu:\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang: ");
        
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n'); 
            choice = 0;
            continue;
        }

        if (choice >= 1 && choice <= 3) {
            printf("Nhap so thu nhat: ");
            scanf("%lf", &n1);
            printf("Nhap so thu hai: ");
            scanf("%lf", &n2);
        }

        switch (choice) {
            case 1: 
                result = n1 + n2;
                printf("Tong hai so la: %.2lf\n", result);
                break;
            case 2: 
                result = n1 - n2;
                printf("Hieu hai so la: %.2lf\n", result);
                break;
            case 3: 
                result = n1 * n2;
                printf("Tich hai so la: %.2lf\n", result);
                break;
            case 4:
                printf("Chuong trinh ket thuc!\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 4);

    return 0;
}
