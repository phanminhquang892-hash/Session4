#include <stdio.h>

int main() {
    int number;
    
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);
    
    if (number > 0) {
        printf("So vua nhap la so duong");
    } else if (number < 0) {
        printf("So vua nhap la so am");
    } else {
        printf("So vua nhap la so 0");
    }
    
    return 0;
}

