#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Находит последнее слагаемое, при котором сумма 1 + 2 + ... достигает или превышает h
 * @param h - предельное значение суммы
 * @return Последнее слагаемое
 */
int getLastTerm(const int h);

/**
 * @brief Вычисляет сумму натуральных чисел от 1 до last
 * @param last - последнее слагаемое
 * @return Итоговое значение суммы s
 */
int calculateSum(const int last);

/**
 * @brief Проверяет, что h — положительное число
 * @param h - проверяемое значение
 */
void checkH(const int h);

/**
 * @brief Считывает целое значение с клавиатуры
 * @return Считанное значение
 */
int getInt();

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите значение h:\n");
    int h = getInt();
    checkH(h);

    int last = getLastTerm(h);
    int s = calculateSum(last);

    printf("Последнее слагаемое = %d\n", last);
    printf("Сумма s = %d\n", s);

    return 0;
}

int getLastTerm(const int h)
{
    int s = 0;
    int current = 0;

    while (s < h)
    {
        current++;
        s += current;
    }

    return current;
}

int calculateSum(const int last)
{
    int s = 0;
    for (int i = 1; i <= last; i++)
    {
        s += i;
    }
    return s;
}

void checkH(const int h)
{
    if (h <= 0)
    {
        printf("Ошибка: h должна быть больше 0\n");
        exit(1);
    }
}

int getInt()
{
    int num = 0;
    if (scanf("%d", &num) != 1)
    {
        printf("Ошибка ввода\n");
        exit(1);
    }
    return num;
}
