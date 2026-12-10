#include <stdio.h>
#include <string.h>

void ConcatStrings(char ch1[], char ch2[], char ch3[]) {
    strcat(ch1, ch2);
    strcat(ch1, ch3);
}

int main() {
    char str1[100] = "string1";
    char str2[100] = "string2";
    char str3[100] = "string3";
    ConcatStrings(str1, str2, str3);
    printf("\n   %s \n", str1);
}