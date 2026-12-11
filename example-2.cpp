#include <stdio.h>

char STR[255];

int main() {
    FILE *f1;
    int mas[10];

    for (int i = 0; i < 10; i++) {
        mas[i] = 2 * i + 1;
    }

    if (!(f1 = fopen("res.dat","w+t"))) {
        puts("Open File Error!");
        return 1;
    }

    puts("Массив целых чисел: ");
    puts(STR);

    fprintf(f1, "Массив целых чисел: \n");

    for (int i = 0; i < 10; i++) {
        printf(" %d \n ", mas[i]);
        fprintf(f1, " %d \n", mas[i]);
    }

    fclose(f1);

    return 0;
}