#include <stdio.h>
int main() {
    int n,i; unsigned long fact=1;
    printf("Enter a non-negative integer (0-12): "); scanf("%d",&n);
    if(n<0 || n>12) { printf("Enter a value from 0 to 12.\n"); return 0; }
    for(i=1;i<=n;i++) fact*=i;
    printf("Factorial = %lu\n",fact);
    return 0;
}
