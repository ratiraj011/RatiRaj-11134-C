//Program demonstrating data types and format specifiers

#include <stdio.h>

int main()
{
    int i = 25;
    float f = 12.5;
    double d = 123.4567;
    char c = 'A';
    char str[] = "Hello";
    printf("Integer value: %d\n",i);
    printf("Float value: %.2f\n",f);
    printf("Double value: %lf\n",d);
    printf("Character value: %c\n",c);
    printf("String value: %s\n",str);
    return 0;
}
