#include <stdio.h>
// Разработать, используя цикл while и не вводя массивы, программу обработки 
// последовательности чисел.
// Определить наибольшее количество подряд идущих однозначных членов
// входной последовательности. Окончание ввода – число 0.

// Выполнил: студент  Крутой A.И. КФ-17,  Дата: 30.11.2026


int main() {
    int endStdin = 0, upBorder = 9, downBorder = -9;
    puts("Программа находит наибольшее количество подряд идущих однозначных членов входной последовательности");

    printf("\n Окончание ввода – число 0");
    printf("\n Введите целые числа: \n");

    int number, count = 0, maxCount = 0;

    scanf("%d", &number);
   
    while (number != endStdin) {
        if(number >= downBorder && number <= upBorder) {
            count++;

            if(count > maxCount) {
                maxCount = count;
            }

        } else {
          count = 0;
        }

        scanf("%d", &number);
    }
       printf("\n Количество подряд идущих однозначных членов входной последовательности = %d ", maxCount);

    return 0;
}