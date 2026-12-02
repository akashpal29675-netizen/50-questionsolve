#include <stdio.h>

int main() {
    int p,r,t;
    int si;
    printf("enter principal rate time :");
    scanf("%d %d %d",&p,&r,&t);
si=(p*r*t)/100;
printf("si=%d",si);
    return 0;
}