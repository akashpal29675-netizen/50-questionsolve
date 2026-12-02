#include <stdio.h>

int main() {
    int a,b,c;
    printf("enter three number:");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c)
    printf("A is largest number=%D",a);
    else if (b>a && b>c)
    printf("B is largest number=%d",b);
    else
    printf("C is largest number=%d",c);
    
    return 0;
}