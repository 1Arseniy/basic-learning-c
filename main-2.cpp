#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    puts("Заполнить массив случайными целыми числами в указанном диапозоне и отсортировать по методу пузырьком по убыванию");
    puts("Выполнил Крутой А.И вариант 6 группа КФ-17");

    FILE *file;
    int rd, numbers = 13;
    int intmas[numbers];
    
    if (!(file = fopen("text.txt", "w+t"))) {
        puts("Open File Error!");
        return 1;
    } 

    printf("Элементы исходного массива\n" );
    fprintf(file, "Элементы исходного массива\n ");
    
    for (int i = 0; i < numbers; i++) {
      rd = 30 + rand() % 51;
      intmas[i] = rd;
      printf(" %d ", intmas[i]);
      fprintf(file," %d ", intmas[i]);
    }

    printf("\n");
    fprintf(file, "\n");


    int pass = 0, swapped;

    do {
       pass += 1;
       swapped = 0;
      for (int i = 0; i < numbers - pass; i++) {
        if(intmas[i] < intmas[i + 1]) {
            int t = intmas[i];
            intmas[i] = intmas[i + 1];
            intmas[i + 1] = t;
            swapped = 1;
        }

        printf("Проход %2d: ", pass);
        fprintf(file, "Проход %2d: ", pass);

        

        for(int j = 0; j < numbers; j++) {
        printf("%4d", intmas[j]);
        fprintf(file, "%4d", intmas[j]);
        }

        printf("\n");
        fprintf(file, "\n");
        
      }

    } while(swapped > 0);

    printf("\n Результат: \n");
    fprintf(file, "\n Результат: \n");



     for(int i = 0; i < numbers; i++) {
        printf(" %d", intmas[i]);
        fprintf(file," %d", intmas[i]);
     } 

     printf("\n");
     fclose(file);

     return 0;

}