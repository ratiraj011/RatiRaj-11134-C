//Program using string functions (strlen, strcpy, strcat, strcmp)

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[50], str2[50], str3[100];
    int len, result;
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    len = strlen(str1);
    printf("\nLength of first string = %d", len);
    strcpy(str3, str1);
    printf("\nCopied string (str3) = %s", str3);
    strcat(str3, str2);
    printf("\nAfter concatenation (str3) = %s", str3);
    result = strcmp(str1, str2);
    if(result == 0)
        printf("\nBoth strings are equal");
    else
        printf("\nStrings are not equal");

    return 0;
}