#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a = atoi("123");
    printf("\n %d  %d", a, a + 10);
    long b = atoi("12345678");
    printf("\n %d %d",b, b*2);
    float c = atof("12.457");
    printf("\n %f %f \n", c, sin(c));
    return 0;
}
