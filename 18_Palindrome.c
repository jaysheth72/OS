#include <stdio.h>
int main() {
    long n,temp,rev=0;
    printf("Enter an integer: "); scanf("%ld",&n);
    if(n<0) { printf("Negative numbers are not treated as palindromes here.\n"); return 0; }
    temp=n;
    while(temp>0) { rev=rev*10+temp%10; temp/=10; }
    if(n==rev) printf("%ld is a palindrome.\n",n);
    else printf("%ld is not a palindrome.\n",n);
    return 0;
}
