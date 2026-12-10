#include <stdio.h>
#include <string.h>


void printfStrMaxLength(char str[], char *result) {
    int currLength = 0;
    int maxLength = 0;
    int startIdx = 0;
    int maxStart = 0;
    
    for (int i = 0;;i++) {
        if (str[i] == ' ' || str[i] == '\0') {
           if(currLength > maxLength) {
            maxLength = currLength;
             maxStart = startIdx;        
            
           }
           currLength = 0;
           startIdx = i + 1;

           if (str[i] == '\0') break;
        } else {
            currLength++;
        }
    }

    strncpy(result, &str[maxStart], maxLength);
    result[maxLength] = '\0';
}




int main() {
    puts("Программа Находит слово с максимальным количеством символов и выводит его на экран");
    puts("Выполнил Крутой А.И группа КФ-17 вариант 6 \n");

    char str1[] = "Найти слово с максимальным количеством символов и вывести его на экран";
    char str2[] = "Составить новое предложение, вставив после каждого слова число его символов";
    char str3[] = "Вывести все слова предложения в отдельных строках";

    char maxWord[100];

    printf("Вывод 1 предложения: \n");
    printf("%s \n", str1);
    printfStrMaxLength(str1, maxWord);
    printf("Вывод строки с максимальным количеством символов = %s \n", maxWord);

    printf("\n");

    printf("Вывод 2 предложения: \n");
    printf("%s \n", str2);
    printfStrMaxLength(str2, maxWord);
    printf("Вывод строки с максимальным количеством символов = %s \n", maxWord);
    
    printf("\n");

    printf("Вывод 3 предложения: \n");
    printf("%s \n", str3);
    printfStrMaxLength(str3, maxWord);
    printf("Вывод строки с максимальным количеством символов = %s \n", maxWord);

   return 0;
}