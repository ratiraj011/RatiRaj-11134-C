//Program to find sum of N natural numbers

#include <stdio.h>

int main() {
    int n,sum=0;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        sum=sum+i;
    }
    printf("Sum of %d Natural Numbers= %d\n",n,sum);
    return 0;
}