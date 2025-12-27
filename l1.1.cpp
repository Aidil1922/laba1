#define _CRT_SECURE_NO_WARNINGS
#include <cstdio>    
#include <cstdlib>   
#include <ctime>     
#include <locale.h>  

const int n = 15;

struct Result {
    int count;           
    double twoDigit[n];  // массив двузначных элементов (размер максимум n)
};


double randomInRange(double start, double end)
{
    double f = (double)std::rand() / RAND_MAX;
    return start + f * (end - start);
}


Result processArray(double(&arr)[n], double a, double b)
{
    Result r = { 0, {0} };

    // домножаем элементы с чётными индексами на случайное число из [a, b]
    for (int i = 0; i < n; i += 2)
    {
        double k = randomInRange(a, b);
        arr[i] *= k;
    }

    // собираем только двузначные элементы
    for (int i = 0; i < n; ++i)
    {
        double x = arr[i];
        double ax = (x < 0) ? -x : x;   // модуль

        // двузначное число: 10 <= |x| < 100
        if (ax >= 10.0 && ax < 100.0)
        {
            r.twoDigit[r.count] = x;
            r.count++;
        }
    }

    return r;
}

int main()
{
    std::srand((unsigned int)std::time(nullptr));
    setlocale(LC_ALL, "Russian");

    double numbers[n];
    double a, b;

    // инициализируем массив единицами
    for (int i = 0; i < n; ++i)
        numbers[i] = 1.0;

   

    printf("Введите a (a < 0): ");
    scanf("%lf", &a);
    printf("Введите b (b > a): ");
    scanf("%lf", &b);

    printf("Входной массив:\n[ ");
    for (int i = 0; i < n; ++i)
    {
        printf("%.1f ", numbers[i]);
    }
    printf("] a = %.1f b = %.1f\n", a, b);

    Result r = processArray(numbers, a, b);

    printf("Массив после обработки:\n[ ");
    for (int i = 0; i < n; ++i)
    {
        printf("%.1f ", numbers[i]);
    }
    printf("]\n");

    printf("Массив двузначных элементов:\n[ ");
    for (int i = 0; i < r.count; ++i)
    {
        printf("%.1f ", r.twoDigit[i]);
    }
    printf("], cnt = %d\n", r.count);

    return 0;
}
