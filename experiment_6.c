//Program to swap two numbers (using variables/pointers)

#include <stdio.h>

int main() {
    int a,b,temp;
    scanf("%d %d",&a,&b);
    printf("Before Swapping, a= %d, b= %d\n",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("After Swapping, a= %d, b= %d",a,b);
    return 0;
}