#include <stdio.h>
int main () {
    int songuyen1, songuyen2, songuyen3, tong,trungbingcong,songuyenlonnhat, songuyennhonhat,menu,thoat;
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &songuyen1);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &songuyen2);
    printf("Nhap so nguyen thu ba: ");
    scanf("%d", &songuyen3);
    printf("Menu:\n");
    printf("1. Tinh tong ba so nguyen\n");
    printf("2. Tinh trung binh cong ba so nguyen\n");
    printf("3. Tim so nguyen lon nhat\n");
    printf("4. Tim so nguyen nho nhat\n");
    printf("5. Thoat\n");
    printf("Chon chuc nang (1-5): ");
     scanf("%d", &menu);
    switch(menu) {
        case 1:
            tong = songuyen1 + songuyen2 + songuyen3;
            printf("Tong ba so nguyen la: %d\n", tong);
            break;
        case 2:
            trungbingcong = (songuyen1 + songuyen2 + songuyen3) / 3;
            printf("Trung binh cong ba so nguyen la: %d\n", trungbingcong);
            break;
        case 3:
            songuyenlonnhat = songuyen1;
            if (songuyen2 > songuyenlonnhat) {
                songuyenlonnhat = songuyen2;
            }
            if (songuyen3 > songuyenlonnhat) {
                songuyenlonnhat = songuyen3;
            }
            printf("So nguyen lon nhat la: %d\n", songuyenlonnhat);
            break;
        case 4:
            songuyennhonhat = songuyen1;
            if (songuyen2 < songuyennhonhat) {
                songuyennhonhat = songuyen2;
            }
            if (songuyen3 < songuyennhonhat) {
                songuyennhonhat = songuyen3;
            }
            printf("So nguyen nho nhat la: %d\n", songuyennhonhat);
            break;
        case 5:
            thoat = 1;
            printf(" Da thoat chuong trinh.\n");
            break;
        default:
            printf("Lua chon khong hop le.\n");
            break;
    }
    return 0;
}