#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

int task_1();
int task_3();
int homework();

void full_elements(double* ptr_array, int size);
void put_elements(double* ptr_array, int size);
double* calc_elements(double* ptr_array, int n);
double sum_elements(double* ptr_array, int begin, int end);
int find_element(double* ptr_array, int size, double element);
double f(double* p, int size, double A);
int func(double* p, int size, int type);

int main()
{
    setlocale(LC_ALL, "RUS");
    //task_1();
    //task_3();
    homework();
    return 0;
}

int task_1()
{
    int size, index;
    double arr[100];
    double element;

    puts("введите размер массива:");
    scanf("%d", &size);

    if (size < 1 || size > 100)
        return 1;

    full_elements(arr, size);

    puts("исходный массив:");
    put_elements(arr, size);

    calc_elements(arr, size);

    puts("обработанный массив:");
    put_elements(arr, size);

    printf("сумма элементов: %g\n",
        sum_elements(arr, 0, size - 1));

    puts("введите элемент для поиска:");
    scanf("%lf", &element);

    index = find_element(arr, size, element);

    if (index != -1)
    {
        printf("индекс найденного элемента: %d\n", index);
    }
    else
    {
        puts("элемент не найден");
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

void put_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%g ", *(ptr_array + i));
    }
    printf("\n");
}

double* calc_elements(double* ptr_array, int n)
{
    for (int i = 1; i < n; i += 2)
    {
        *(ptr_array + i) = 1;
    }
    return ptr_array;
}

double sum_elements(double* ptr_array, int begin, int end)
{
    double sum = 0;
    for (int i = begin; i <= end; i++)
    {
        sum += *(ptr_array + i);
    }
    return sum;
}

int find_element(double* ptr_array, int size, double element)
{
    for (int i = 0; i < size; i++)
    {
        if (*(ptr_array + i) == element)
        {
            return i;
        }
    }

    return -1;
}

int task_3()
{
    double arr[50];
    int size;
    double A;

    puts("введите размер массива:");
    scanf("%d", &size);
    full_elements(arr, size);

    puts("введите число:");
    scanf("%lf", &A);

    double res = f(arr, size, A);
    printf("максимальный по модулю элемент: %g\n", res);

    return 0;
}

double f(double* p, int size, double A)
{
    double max_num = 0;
    for (int i = 0; i < size; i++)
    {
        if (*(p + i) != A)
        {
            if (fabs(*(p + i)) > fabs(max_num))
            {
                max_num = *(p + i);
            }
        }
    }
    return max_num;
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