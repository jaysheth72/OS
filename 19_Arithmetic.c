#include <stdio.h>
int main() {
    double a,b; char op;
    printf("Enter expression (example 12 + 5): ");
    scanf("%lf %c %lf",&a,&op,&b);
    switch(op) {
        case '+': printf("Result = %.2f\n",a+b); break;
        case '-': printf("Result = %.2f\n",a-b); break;
        case '*': printf("Result = %.2f\n",a*b); break;
        case '/':
            if(b==0) printf("Division by zero is not allowed.\n");
            else printf("Result = %.2f\n",a/b);
            break;
        default: printf("Invalid operator.\n");
    }
    return 0;
}
