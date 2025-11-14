#include <stdio.h>
#include <string.h>

int main() {
    char name[50];
    int age;

    printf("Nhap ten: ");
    if (fgets(name, 50, stdin) != NULL) {
        name[strcspn(name, "\n")] = 0; 
    }
    
    printf("Nhap tuoi: ");
    scanf("%d", &age);

    printf("Ten ban la %s, ban %d tuoi.\n", name, age);
    return 0;
}
