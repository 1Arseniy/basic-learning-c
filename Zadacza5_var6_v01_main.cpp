#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "findMinEl.h"
//Выполнить задачу 2 в виде двух единиц компиляции: один с-файл с
// функцией main(), второй c-файл с разработанной функцией для обработки мас-
// сива. Исходные данные должны вводиться из файла с именем, которое задает-
// ся в командной строке, и расширением in, в функции main(). Результат 
// работы
// программы должен выводиться в файл с именем входного файла с расширением
// out в функции main(). Память под массив должна выделяться динамически.

// Выполнил: студент  Крутой A.И. КФ-17,  Дата: 01.12.2026



int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("\n При запуске введите имя файла \n");
        return 1;
    }

    int strLength = 100;
    char *inFileName = argv[1];

    
    FILE *inFile = fopen(inFileName, "r");

    if (inFile == NULL) {
        printf(" Не удалось открыть файл \n");
        return 1;
    }

    int arrLength;
    fscanf(inFile, "%d", &arrLength);
    
    int *Arr = (int *)malloc(arrLength * sizeof(int));
    
    for (int i = 0; i < arrLength; i++) {
        fscanf(inFile, "%d", &Arr[i]);
    }

    fclose(inFile);

    int countMinElements;
    int minEl = findMinEl(Arr, arrLength, &countMinElements);
    char outFileName[strLength];

    strcpy(outFileName, inFileName);

    char *dot = strrchr(outFileName, '.');

    if (dot != NULL) {
        strcpy(dot, ".out");
    } else {
        strcat(outFileName, ".out");
    }

    FILE *outFile = fopen(outFileName, "w");
    
    
    for (int i = 0; i < arrLength; i++) {
        if (Arr[i] == minEl) {
            fprintf(outFile, "\n Номер минимального элемента = %d ", i + 1);
        }
    }

    fprintf(outFile,"\nКоличество вхождений минимального элемента = %d ", countMinElements);

    fclose(outFile);
    free(Arr);

    return 0;
}
