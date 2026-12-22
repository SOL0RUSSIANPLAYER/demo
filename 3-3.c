#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief Считывает значения с плавающей точкой с клавиатуры
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Рассчитывает значение функции по формуле
 * @param x - значение переменной x
 * @return Рассчитанное значение
 */
double Y(const double x);

/**
 * @brief Рассчитывает сумму ряда Тейлора с заданной точностью e
 * @param x - значение переменной x
 * @param e - заданная точность вычисления
 * @return Вычисленная сумма ряда
 */
double S(const double x, const double e);

/**
 * @brief Проверяет, что step - положительное число
 * @param step - шаг интервала
 */
void checkStep(const double step);

/**
 * @brief Проверяет, что e - положительное число
 * @param e - точность интервала
 */
void checkE(const double e);

/**
 * @brief Проверяет корректность границ интервала (begin <= end)
 * @param begin - начало интервала
 * @param end - конец интервала
 */
void checkBE(const double begin, const double end);

/**
 * @brief Точка входа в программу 
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите начало интервала:\n");
    double begin = getDouble();
    printf("Введите конец интервала:\n");
    double end = getDouble();
    printf("Введите шаг интервала:\n");
    double step = getDouble();
    checkStep(step);
    checkBE(begin, end);
    printf("Введите точность e:\n");
    double e = getDouble();
    checkE(e);

    printf("x\t\t\t\t\tY\t\t\t\t\ts\n");
    for (double x = begin; x <= end + DBL_EPSILON; x += step)
    {
        printf("%lf\t\t\t%lf\t\t\t%lf\n", x, Y(x), S(x, e));
    }
    return 0;
}

double getDouble()
{
    double val = 0.0;
    if (scanf("%lf", &val) != 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return val;
}

double Y(const double x)
{
    return log(1.0 / (2.0 + 2.0 * x + x * x));
}

double S(const double x, const double e)
{
    double t = (1.0 + x) * (1.0 + x);
    double a = -t;
    double s = 0.0;
    int n = 1;

    while (fabs(Y(x) - s) >= e)
    {
        s += a;
        a = a * (-t) * n / (n + 1.0);
        n++;
    }
    return s;
}

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Ошибка");
        exit(1);
    }
}

void checkE(const double e)
{
    if (e <= 0)
    {
        printf("Ошибка");
        exit(1);
    }
}

void checkBE(const double begin, const double end)
{
    if (begin > end)
    {
        printf("Ошибка");
        exit(1);
    }
}
