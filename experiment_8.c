//Program to check odd or even number

#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    if(n%2==0) {
        printf("Even Number");
    } else {
        printf("Odd Number");
    }
    return 0;
}