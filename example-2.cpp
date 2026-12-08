#include <stdio.h>

int main() {
    int ch;
    printf(" Code table \n ");
    for(ch = 0; ch <= 255; ch++) {
        printf(" %3d %c  ", ch, ch);
        if (ch % 8 == 0) {
            printf(" \n");
        }
    }
    return 0;
}