#include <stdio.h>
// Разработать программу обработки символьной информации.
// Дано слово. Определить, состоит ли слово из различных неповторяющихся 
// символов.

// Выполнил: студент  Крутой A.И. КФ-17,  Дата: 01.12.2026

int main() {
    int inputChoice, strFromFile = 1, strLength = 100;

    puts("Программа определяет, состоит ли слово из различных неповторяющихся символов");

    printf("\nСтроку брать из файла - введите цифру 1 или ввод с клавиатуры - введите цифру 2 : ");
    
    scanf("%d", &inputChoice);

    FILE *fp = NULL;
    FILE *src = stdin;
    char fileName[strLength];

    if (inputChoice == strFromFile) {
        printf("\n Введите имя файла: ");

        scanf("%s", fileName);

        fp = fopen(fileName, "r");

        if (fp == NULL) {
            printf("\n Такого файла не существует\n");
            return 1;
        }

        src = fp;
    }
    
    char str[strLength];
    char *prevSymbol, *nextSymbol;
    
    if (src == stdin)
    printf("\n Введите строку латинскими буквами: ");

    fscanf(src, "%s", str);

    if (fp != NULL) {
        fclose(fp);
    }

    for (prevSymbol = str; *prevSymbol != '\0'; prevSymbol++) {
        for(nextSymbol = prevSymbol + 1; *nextSymbol != '\0'; nextSymbol++) {
            if(*prevSymbol == *nextSymbol) {
                printf("\n Символы повторяются\n");
                return 0;
            }
        }
    }

    printf("\n Символы различны\n");
    return 0;
}