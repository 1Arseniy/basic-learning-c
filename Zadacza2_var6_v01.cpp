#include <stdio.h>
// Разработать программу обработки одномерного массива.
// Дан массив Arr[n]. Определить, сколько раз в массиве встречается 
// минимальный элемент. 
// Найти все номера минимального элемента в массиве.

// Выполнил: студент  Крутой A.И. КФ-17,  Дата: 30.11.2026

int main() {
    int arrLength;

    puts("Программа определяет колько раз в массиве встречается минимальный элемент. Находит все номера минимального элемента в массиве");
    
    printf("Введите количество элементов в массиве: ");
    
    scanf("%d", &arrLength);
    
    int Arr[arrLength], countMinElements = 0;

    printf("Введите элементы массива через пробел, количество элементов - %d: \n", arrLength);

    for (int i = 0; i < arrLength; i++) {
      scanf("%d", &Arr[i]);
    }

    int minElement = Arr[0];

    printf("\n");

    printf("Вывод исходного массива: \n");

    for (int i = 0; i < arrLength; i++) {
        printf("Arr[%d] - %d \n", i, Arr[i]);
    }

    for (int i = 0; i < arrLength; i++) {
       if(Arr[i] < minElement) {
          minElement = Arr[i];
       }      
    }    

    for (int i = 0; i < arrLength; i++) {
        if(minElement == Arr[i]) {
          countMinElements++; 
          printf("\nНомер минимального элемента = %d ", i + 1);          
        }
    }

    printf("\n Количество вхождений минимального элемента = %d ", countMinElements);

    return 0;
}