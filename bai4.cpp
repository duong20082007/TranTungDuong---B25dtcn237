#include <stdio.h>

int main() {
    int age;

    printf("Nhap tuoi: ");
    scanf("%d", &age);

    if (age < 12) {
        printf("Tre em\n");
    } else if (age <= 17) { 
        printf("Thanh thieu nien\n");
    } else if (age <= 59) {
        printf("Nguoi lon\n");
    } else {
        printf("Nguoi cao tuoi\n");
    }

    return 0;
}
