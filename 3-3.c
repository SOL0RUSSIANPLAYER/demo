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
double y(const double x);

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
 * @brief Проверяет, что begin <= end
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
    printf("Введите начало:\n");
    double begin = getDouble();
    printf("Введите конец:\n");
    double end = getDouble();
    printf("Введите шаг:\n");
    double step = getDouble();
    checkStep(step);
    checkBE(begin, end);
    printf("Введите e:\n");
    double e = getDouble();
    checkE(e);

    printf("x\t\t\t\t\tY\t\t\t\t\ts\n");
    for (double x = begin; x <= end + DBL_EPSILON; x += step)
    {
        double t = (1.0 + x) * (1.0 + x);
        double a = -t; 
        double s = a;
        int n = 1;
        do
        {
            a = a * (-t) * n / (n + 1.0);
            s += a;
            n++;
        }
        while (fabs(a) > e && n < 100000);

        printf("%lf\t\t\t%lf\t\t\t%lf\n", x, y(x), s);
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

double y(const double x)
{
    return log(1.0 / (2.0 + 2.0 * x + x * x));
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
        printf("Ошибка, больше 0");
        exit(1);
    }
}

void checkBE(const double begin, const double end)
{
    if (begin > end)
    {
        printf("Ошибка, конец должен быть больше начала");
        exit(1);
    }
}
