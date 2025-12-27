#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

const int DIM1 = 4;    // строки
const int DIM2 = 4;    // колонки
const int TOTAL = 16;   
const double PI = 3.14159265358979323846;


void initOneArray(double* oneD)
{
    for (int n = 0; n < TOTAL; ++n)
    {
        oneD[n] = n * exp(PI * n / 100.0);
    }
}

void printOneArray(double* oneD)
{
    cout << "[ ";
    for (int i = 0; i < TOTAL; ++i)
    {
        cout << setw(10) << fixed << setprecision(4) << oneD[i];
        if (i < TOTAL - 1) cout << " ";
    }
    cout << " ]" << endl;
}


void printTwoArray(double** twoD)
{
    cout << "=>\n[ ";
    for (int i = 0; i < DIM1; ++i)
    {
        if (i > 0) cout << "  "; // небольшой отступ для новых строк
        for (int j = 0; j < DIM2; ++j)
        {
            cout << setw(10) << fixed << setprecision(4) << twoD[i][j];
            if (j < DIM2 - 1) cout << " ";
        }
        if (i < DIM1 - 1) cout << "\n";
    }
    cout << " ]" << endl;
}
void convert1Dto2D(double* oneD, double** twoD)
{
    int index = 0;
    for (int i = 0; i < DIM1; ++i)
    {
        for (int j = 0; j < DIM2; ++j)
        {
            twoD[i][j] = oneD[index++];
        }
    }
    for (int i = 0; i < DIM1; ++i)
    {
        double sum = 0.0;
        for (int j = 1; j < DIM2; ++j)
        {
            sum += twoD[i][j];
        }
        twoD[i][0] = sum;
    }
}

int main()
{
    // динамический 1D‑массив
    double* oneDarray = new double[TOTAL];

    // инициализация по формуле варианта
    initOneArray(oneDarray);

    // вывод 1D
    printOneArray(oneDarray);

    // динамический 2D‑массив 4x4
    double** twoDarray = new double* [DIM1];
    for (int i = 0; i < DIM1; ++i)
    {
        twoDarray[i] = new double[DIM2];
    }

    // преобразование 1D -> 2D
    convert1Dto2D(oneDarray, twoDarray);

    // вывод 2D
    printTwoArray(twoDarray);

    // очистка памяти
    delete[] oneDarray;
    for (int i = 0; i < DIM1; ++i)
    {
        delete[] twoDarray[i];
    }
    delete[] twoDarray;

    return 0;
}
