#include <stdio.h>

char STR[255];

int main() {
    FILE *f1;
    
    if (!(f1 = fopen("res.dat", "w+t"))) {
        puts("Open File Error!");
        return 1;
    }

    int a = 2, b = 3, c;
    puts("Результаты вычислений: ");
    puts(STR);
    fprintf(f1, "Результаты вычислений: \n");
    
    printf(" %d + %d = %d \n", a,b, a + b);
    fprintf(f1, "%d + %d = %d \n", a, b, a + b);
    fclose(f1);
    return 0;

}