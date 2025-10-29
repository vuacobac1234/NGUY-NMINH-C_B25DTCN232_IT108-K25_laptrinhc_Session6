#include <stdio.h>
int main() {
    int a, b, tam;
    printf("Nhap vao hai so a va b: ");
    scanf("%d %d", &a, &b);
    while (b != 0) {
        tam = a % b;
        a = b;
        b = tam;
    }
    printf("Uoc chung lon nhat cua a va b la: %d\n", a);
    return 0;
}
