//Program demonstrating break and continue

#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        if(i==7) {
            printf("\n");
            break;
        }
        printf("%d ",i);
    }
    for(int i=1; i<=n; i++) {
        if(i==5) {
            continue;
        }
        printf("%d ",i);
    }
    return 0;
}