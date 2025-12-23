#include <stdio.h>
int main() {
    int a,b,temp;
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("Before swapping a = %d, b = %d\n",a,b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping a = %d, b = %d\n",a,b);
    return 0;
}
/*
Enter two numbers:24
33
Before swapping a = 24, b = 33
After swapping a = 33, b = 24
*/

