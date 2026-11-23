#include <stdio.h>
#include <iostream>
#include <cmath>
using namespace std;


void pause() {
   do {
    cout << "\n" << "press enter";
  } while (cin.get() != '\n');
}

void printfInfo(const char* task, const char* contractorData) {
    //Выводит условие задачи и данные исполнителя
    printf("\n %s %s", task,contractorData);
}

void printfTextTask(const char* task) {
    //Выводит условие задачи
    printf("\n %s", task);
}



double claculateF(double q1, double q2, double R) {
    //Вычисление  F
    double k = 9e9;
    int eps = 1;
   return  k * (q1 * q2)  / (eps * pow(R,2));
}

void calculateT(double L, double& T, double& freequency) {
    //Вычисление периода и частоты
    double g = 9.81;
    T = 2 * M_PI * sqrt(L/g);
    freequency =  1 / T;

}


void searchMaxEl(const int arr[], int size, int& max, int& indexMax) {
     max = arr[0];
     indexMax = 0;

    for(int i = 0; i < size; i++) {
        if(arr[i] >  max) {
            max = arr[i];
            indexMax = i;
        }
    }

    max = pow(max,2);
    indexMax++ ;

}




int main() {
    printfInfo("Вычислить силу взаимодействия двух электрических зарядов Q1, Q2, расстояние между которыми R", "Выполнил Крутой A.И вариант 6 группа КФ-17");
    
    double q1,q2,R;
    

    printf("\n Введите q1 и  q2 в Кулонах R в метрах: ");

    scanf("%lf %lf %lf", &q1, &q2, &R);


    double F = claculateF(q1, q2, R);


    printf("F = %lf Н", F);


    pause();

    
    printfTextTask("Реализовать вычисление периода и частоты колебаний математического маятника длины L");

    double L, T, freequency;

    
    printf("\n Введите L в метрах: ");

    scanf("%lf", &L);

    calculateT(L, T, freequency);

    printf("T = %lf с и частота = %lf Гц", T, freequency);


    pause();

    printfTextTask("Для заданного массива найти номер и квадpат максимального элемента.");

    int N = 10, max, indexMax;
    int arr[N];

    printf("Введите 10 целых чисел через пробел: ");

    for(int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }




    searchMaxEl(arr, N, max, indexMax);


    printf("Номер элемента = %d и квадрат элемента = %d \n", indexMax, max);


}