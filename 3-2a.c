#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Считывает значение с клавиатуры
 * @return Считанное значение
 */
int getDouble();

/**
 * @brief Проверяет, что n - положительное
 * @param n - количество членов ряда
 */
void checkN(const int n);

/**
 * @brief Считает сумму первых n членов последовательности
 * @param n - количество членов ряда
 * @return Рассчитанное значение
 */
double summ(const int n);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите n - количество членов ряда:\n");
    int n = getDouble();
    checkN(n);
    double sum = summ(n);
    printf("Сумма = %.15f", sum);
    return 0;
}

double summ(const int n)
{
    double sum = 0.0;
    double element = 1.0;
    for (int k = 1; k <= n; k++)
    {
        sum += element;
        element = element * (-1.0) / (k * (k + 1.0));
    }
    return sum;
}

int getDouble()
{
    int n = 0;
    if (scanf("%d", &n) != 1)
    {
        printf("Ошибка, буква виесто числа");
        exit(1);
    }
    return n;
}

void checkN(const int n)
{
    if (n <= 0)
    {
        printf("Ошибка, введено отрицательное число");
        exit(1);
    }
}
