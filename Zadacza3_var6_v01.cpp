#include <stdio.h>
#include <stdlib.h>
//Выполнить задачу 2, используя для доступа к элементам массива указатели 
// (операцию [ ] использовать нельзя).

// Выполнил: студент  Крутой A.И. КФ-17,  Дата: 30.11.2026


int main() {
    int arrLength, inputChoice, strLength = 100, strFromFile = 1;

    puts("Программа определяет колько раз в массиве встречается минимальный элемент. Находит все номера минимального элемента в массиве через указатели");

    printf("\n Массив брать из файла - введите цифру 1 или ввод с клавиатуры - введите цифру 2 : ");

    scanf("%d", &inputChoice);
    
    FILE *fp = NULL;
    FILE *src = stdin;
    char fileName[strLength];

    if (inputChoice == strFromFile) {
        printf(" Формат файла на первой строке количество цифр на следущей сами цифры. Введите путь до файла: ");

        scanf("%s", fileName);
        
        fp = fopen(fileName, "r");

        if (fp == NULL) {
            printf("\n Такого файла не существует\n");
            return 1;
        }

        src = fp;
    }

    if (src == stdin) {
        printf("Введите количество элементов в массиве: ");
    }
    
    fscanf(src, "%d", &arrLength);

    int *Arr = (int *)malloc(arrLength * sizeof(int));
    int count = 0;
    int *ptr;
    int *endPtr = Arr + arrLength;

    if (src == stdin) {
        printf("Введите элементы массива через пробел, количество элементов - %d: \n", arrLength);
    }
    
    for (ptr = Arr; ptr < endPtr; ptr++) {
        fscanf(src,"%d", ptr);
    }
    

    if(fp != NULL) {
        fclose(fp);
    }
    
    int minEl = *Arr;

    printf("\n");

    printf("Вывод исходного массива: \n");

    for (ptr = Arr; ptr < endPtr; ptr++) {
        printf("Arr[%d] - %d \n", ptr - Arr , *ptr);
    }


    for (ptr = Arr; ptr < endPtr; ptr++) {
       if(*ptr < minEl) {
          minEl = *ptr;
       }      
    }    

    for (ptr = Arr; ptr < endPtr; ptr++) {
        if(minEl == *ptr) {
          count++; 
          printf("\n Номер минимального элемента = %d ", (ptr - Arr) + 1);          
        }
    }

    printf("\nКоличество вхождений минимального элемента = %d ", count);
    free(Arr);
    return 0;
}