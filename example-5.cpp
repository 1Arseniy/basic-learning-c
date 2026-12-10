#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Example of String";
    int length = strlen(str);
    printf("Length of String = %d \n", length);
    char str2[50];
    strcpy(str2,str);
    printf(" string = %s \n", str2);
    printf("\n %d", strcmp(str, str2));
    char s1[] = "aaa";
    printf("\n %d ", strcmp(s1, str));
    return 0;
}