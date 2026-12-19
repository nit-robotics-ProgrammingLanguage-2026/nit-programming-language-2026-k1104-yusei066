#include <stdio.h>

void swap(int *num1, int *num2)
{
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}

int main(void)
{
    int count, numbers[100], index, current_idx, min_idx;
    if (scanf("%d", &count) != 1) return 0;
    for (index = 0; index < count; index++) scanf("%d", &numbers[index]);
    for (index = 0; index < count - 1; index++)
    {
        min_idx = index;
        for (current_idx = index + 1; current_idx < count; current_idx++)
        {
            if (numbers[current_idx] < numbers[min_idx]) min_idx = current_idx;
        }
        if (min_idx != index) swap(&numbers[index], &numbers[min_idx]);
    }
    for (index = 0; index < count; index++)
    {
        printf("%d", numbers[index]);
        if (index < count - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
