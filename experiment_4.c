//Program to find largest of two numbers

#include <stdio.h>

int main() {
    int a,b;
    scanf("%d %d",&a,&b);
    if(a>b) {
        printf("%d is Largest",a);
    } else {
        printf("%d is Largest",b);
    }
    return 0;
}