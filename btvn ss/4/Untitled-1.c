#include <stdio.h>
int main() {
    int number;
    int bangcuuchuong;
    printf("Nhap so can in bang cuu chuong (1-10): ");
    scanf("%d", &number);
    if (number >= 1 && number <= 10) {
        for (int i = 1; i <= 10; i++) {
            bangcuuchuong = number * i;
            printf("%d x %d = %d\n", number, i, bangcuuchuong);
        }
    } else {
        printf("So ban nhap khong hop le. Vui long nhap so tu 1 den 10.\n");
    }
    return 0;
}

