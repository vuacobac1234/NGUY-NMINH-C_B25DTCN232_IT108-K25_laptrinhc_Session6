#include <stdio.h>
int main () {
    int n , reversen=0,i;
    printf("Enter  n: ");
    scanf("%d",&n);
    while(n!=0){
        i=n%10;
        reversen=reversen*10+i;
        n=n/10;
    }
    while (reversen>0){
        i=reversen%10;
        printf("%d\n",i);
        reversen=reversen/10;
    }
    return 0;
}