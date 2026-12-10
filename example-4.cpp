#include <stdio.h>

int main() {
    char str1[20], str2[20];
    puts("Input new string:");
    scanf("%s", str1);
    printf("%s \n", str1);
    
    int c;
    while ( (c = getchar()) != '\n' && c != EOF);

    puts("Input new string:");
    fgets(str2, sizeof(str2), stdin);
    puts(str2);
    return 0;
}