#include <stdio.h>
#include <stdlib.h>
int main () {
    int choice;
    do
    {
     printf("**********************menu**********************\n");
    printf("* 1. pho bo kobe                               *\n");
    printf("* 2. bun bo hue                                *\n");
    printf("* 3. xoi trung thit                            *\n");
    printf("* 4. banh mi dac biet                          *\n");
    printf("* 5. mi tom khong nguoi lai                    *\n");
    printf("* 6. thoat                                     *\n");
    printf("************************************************\n");   
    printf("nhap lua chon cua ban: ");
    scanf("%d", &choice);
    switch (choice)
    {case 1:
        printf("ban da chon pho bo kobe\n");
        break;
    case 2:
        printf("ban da chon bun bo hue\n");
        break;
    case 3:
        printf("ban da chon xoi trung thit\n");
        break;
    case 4:
        printf("ban da chon banh mi dac biet\n");
        break;
    case 5:
        printf("ban da chon mi tom khong nguoi lai\n");
        break;
    case 6:
        printf("cam on ban da su dung dich vu cua chung toi\n");
        exit(0);
    default:
        printf("lua chon khong hop le, vui long chon tu 1 - 6\n");
       

    } while (1);
    
}
}