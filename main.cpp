#include <stdio.h>

struct Gas {
    char name[50];
    char temperature[30];
    float heatCapacityKj;
    float heatCapacityCal;
};

void printfInfo(const char* descriptionApp, const char* contractorData) {
    printf("\n %s.%s\n", descriptionApp,contractorData);
}


void printfArr(int size, struct Gas *arr) {
    printf("Газ            Температура          кДж       ккал\n");

    for (int i = 0; i < size; i++) {
        int chars = 0;
       for (char *p = arr[i].name; *p != '\0'; p++) {
           if((*p & 0xC0) != 0x80) {
              chars++;
           }
    }
    
    printf("%s", arr[i].name);
    for (int k = 0; k < 20 - chars ; k++) {
        printf(" ");
    }
     

    printf("%-15s%8.2f%8.2f \n", arr[i].temperature, arr[i].heatCapacityKj, arr[i].heatCapacityCal);
   }    

}

void scanfNewStruct(struct Gas *arr) {
    printf(" Введите название газа: ");
    scanf(" %49[^\n]", arr->name);

    printf("\n Введите температуру газа: ");
    scanf(" %s", arr->temperature);
   
    printf("\n Введите удельную теплоемкость газа в кДж: ");
    scanf(" %f", &arr->heatCapacityKj);

    printf("\n Введите удельную теплоемкость газа в ккал: ");
    scanf(" %f", &arr->heatCapacityCal);
}

void searchMinMaxHeatCapacity(struct Gas *arr, int size, int &minIdx, int &maxIdx) {
  for (int i = 1; i < size; i++) {
    if (arr[i].heatCapacityKj > arr[maxIdx].heatCapacityKj) {
        maxIdx = i;
    }
    
    if (arr[i].heatCapacityKj < arr[minIdx].heatCapacityKj) {
        minIdx = i;
    }  
  }
}

int main() {
    int arrSize = 20;
    int countInitElementsInArr = 7;
    int maxIdx = 0;
    int minIdx = 0;

    struct Gas gases[arrSize] = {
        {"Азот", "0-200", 1.0, 0.25},
        {"Водород", "0-200", 14.2, 3.41},
        {"Водяной пар", "100-500", 2.0, 0.48},
        {"Воздух", "0-400", 1.0, 0.24},
        {"Гелий", "0-600", 5.2, 1.24}
    };
     
    printfInfo("Программа для простейшей обработки газов","Выполнил Крутой A.И вариант 6 группа КФ-17");

    scanfNewStruct(&gases[5]);
    scanfNewStruct(&gases[6]);

    printfArr(countInitElementsInArr, gases);


    searchMinMaxHeatCapacity(gases, countInitElementsInArr, minIdx, maxIdx);

    printf("\nСтрока с максимальной удельной теплоемкостью в кДж: ");
    printf("%s %s %.2f %.2f \n", gases[maxIdx].name, gases[maxIdx].temperature, gases[maxIdx].heatCapacityKj, gases[maxIdx].heatCapacityCal);

    printf("\nСтрока с минимальной удельной теплоемкостью в кДж: ");
    printf("%s %s %.2f %.2f \n", gases[minIdx].name, gases[minIdx].temperature, gases[minIdx].heatCapacityKj, gases[minIdx].heatCapacityCal);
}