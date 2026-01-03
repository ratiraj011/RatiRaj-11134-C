//Program using switch case calculator

#include <stdio.h>

int main() {
    int a,b;
    char op;
    scanf("%d %d %c",&a,&b,&op);
    switch(op) {
        case '+': printf("Addition= %d\n",a+b);
        break;
        case '-': printf("Subtraction= %d\n",a-b);
        break;
        case '*': printf("Multiplication= %d\n",a*b);
        break;
        case '/': printf("Division= %d\n",a/b);
        break;
        case '%': printf("Modulus= %d\n",a%b);
        break;
        default: printf("Invalid Operator\n");
    }
    return 0;
}