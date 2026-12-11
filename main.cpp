#include <stdio.h>
#include <math.h>


int main() {
    puts("Программа для расчета таблицы значений функции Y(x) и Y2(x) при разбиение области [a,b] изменения аргумента на N шагов.");
    puts("Выполнил Крутой А.И группа КФ-17 вариант 6");
    
    FILE *file;
    int N;
    double a,b,h,x,y,y2,xMax,xMin,yMax,yMin;

    if (!(file = fopen("Krutoy.A.I-variant-6.txt", "w+t"))) {
        puts("Open File Error!");
        return 1;
    }



    printf("\nВведите начало отрезка a, ");
    printf("\nВведите конец отрезка b, "); 
    printf("\nВведите количество шагов N: ");

    scanf("%lf %lf %d", &a, &b, &N);

    h = (b - a) / N;

    printf("\n%4s %12s %12s %12s\n", "i", "x","Y(x)", "Y2(x)");
    fprintf(file, "\n%4s %12s %12s %12s\n", "N", "x", "Y(x)", "Y2(x)");

    for(int i = 0; i <= N; i++) {
        x = a + i * h;
        y = (pow(x,2.0)/4.0 + x/2.0 - 3.0) * exp(x / 2.0);
        y2 = pow(x,2) * sqrt(15 + 10 * sin(x + M_PI));
        
        
         printf("%4d %12.4lf %12.4lf %12.4lf\n", i, x, y, y2);
        fprintf(file, "%4d %12.4lf %12.4lf %12.4lf\n", i, x, y, y2);

        if (i == 0) {
            yMax =y;
            yMin = y;
            xMin = x;
            xMax = x;

        } else {

            
        if (y < yMin) {
             yMin = y;
            xMin = x;
         } 
            
        if (y > yMax) {
            yMax = y;
            xMax = x;
        }
        }

    }
    printf("\nМинимальное значение Y = %lf", yMin);
    printf("\nМаксимальное значение Y = %lf", yMax);
    
    printf("\nМинимальное значение x = %lf", xMin);
    printf("\nМаксимальное значение x = %lf\n", xMax);
    
    
    fclose(file);
    
    return 0;

}