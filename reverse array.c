#include <stdio.h>
int main() {
    int a[] = {1,2,3,4,5};
    int n = 4,i,t;
    
    
    for (i = 0; i< n/2; i++) {
        t = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 -i] = t;
    }
    for (i = 0; i < n; i++)
    printf("%d",a[i]);
    return 0;
    
}
/*
4321
*/