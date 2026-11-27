# Домашнее задание к работе 14
# Вариант 18
# Условие задачи
Каждый вариант оформить в виде отдельной функции, которая возвращает найденного значение и принимает в качестве аргументов – указатель на массив, его размер и необходимые для условий поиск параметры. Поиск индекса элемента находящего в середине интервала между первым и последним
положительным/отрицательным/нулевым значением элемента (определяется параметром функции int type).
# Блок схема
<img width="1480" height="2080" alt="image" src="https://github.com/user-attachments/assets/12db7828-bd4f-4985-afc7-263fa50a03e0" />

# Код
```c

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

int homework();
void full_elements(double* ptr_array, int size);
int func(double* p, int size, int type);

int main()
{
    setlocale(LC_ALL, "RUS");
    homework();
    return 0;
}

int homework()
{
    double arr[50];
    int size, type, index;
    puts("введите размер массива:");
    scanf("%d", &size);
    full_elements(arr, size);
    puts("исходный массив:");
    put_elements(arr, size);
    puts("1 - положительные");
    puts("-1 - отрицательные");
    puts("0 - нулевые");
    scanf("%d", &type);
    if (type != 1 && type != -1 && type != 0)
    {
        puts("некорректный тип поиска");
        return 1;
    }
    index = func(arr, size, type);

    if (index == -1)
    {
        puts("подходящих элементов нет");
    }
    else
    {
        printf("индекс элемента: %d\n", index);
        printf("значение элемента: %g\n", arr[index]);
    }

    return 0;
}

void full_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("введите число:\n");
        scanf("%lf", &ptr_array[i]);
    }
}

int func(double* p, int size, int type)
{
    int first = -1, last = -1;
    for (int i = 0; i < size; i++)
    {
        if ((type == 1 && *(p + i) > 0) ||
            (type == -1 && *(p + i) < 0) ||
            (type == 0 && *(p + i) == 0))
        {
            if (first == -1)
            {
                first = i;
            }

            last = i;
        }
    }
    if (first == -1)
    {
        return -1;
    }
    return (first + last) / 2;
}
```
