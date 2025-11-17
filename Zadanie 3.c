#include <stdio.h>
#include <locale.h>

int main() 
{
    setlocale(LC_ALL, "RUS");
    printf("Домашнее задание по Lab11. Задание 3. Вариант 6\n");
    printf("Вычислить среднее значение элементов массива, расположенных\nмежду первым и вторым отрицательными элементами.\n\n");
    int array[] = { 5, 3, -2, 8, 5, 7, -1, 9 };
    int size = 8;

    int first = -1;
    for (int i = 0; i < size; i++) 
    {
        if (array[i] < 0) 
        {
            first = i;
            break;
        }
    }

    int second = -1;
    for (int i = first + 1; i < size; i++) 
    {
        if (array[i] < 0) 
        {
            second = i;
            break;
        }
    }

    if (first != -1 && second != -1) 
    {
        int sum = 0;
        int count = 0;

        for (int i = first + 1; i < second; i++) 
        {
            sum += array[i];
            count++;
        }

        if (count > 0) 
        {
            double average = (double)sum / count;
            printf("Среднее значение: %.2f\n", average);
        }
        else 
        {
            printf("Между элементами нет чисел\n");
        }
    }
    else 
    {
        printf("Не найдено двух отрицательных элементов\n");
    }

    return 0;
}