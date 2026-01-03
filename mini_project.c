#include <stdio.h>

int main() {
    int fix=2580, attempt=3,n;
    while(attempt>0) {
        printf("Enter the Password: ");
        scanf("%d",&n);
        if (n==fix) {
            printf("Correct Password!\n");
            break;
        } else {
            attempt--;
            printf("Wrong Password! Remaining Attempts= %d\n",attempt);
        }
    }
    if(attempt==0) {
        printf("Account Locked!\n");
    }
    return 0;
}