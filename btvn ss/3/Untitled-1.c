#include <stdio.h>
int main () {
    int number ;
    printf ("nhap vao  1 so nguyen: ");
    scanf ("%d", &number);
    int sum = 0;
    for ( int i = 1; i <= number; i++ ) {
        sum += i;
    }
    printf ("tong cac so tu 1 den %d la: %d", number, sum);
    return 0;
}
