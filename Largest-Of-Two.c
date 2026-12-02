#include <stdio.h>

int main() {
    int a,b;
    printf("enter number:");
    scanf("%d %d",&a,&b);
    if (a>b)
    printf("A is the largest number=%d",a);
    else if(b>a)
    printf("B is largest number=%d",b);
    else{
        printf("wrong\n");
        
    }
    return 0;
}