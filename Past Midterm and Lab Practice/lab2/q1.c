#include <stdio.h>

// q1
void set_even_to_zero(int *block, int size)
{
    for (int i = 0; i < size; i++)
    {
        if (i % 2 == 0)
        {
            block[i] = 0;
        }
    }
}

int main()
{
    int arr[] = {5, 6, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    set_even_to_zero(arr, n);

    printf("The changed list: {");

    for (int j = 0; j < n; j++)
    {
        printf("%d", arr[j]);
        if (j < (n - 1))
        {
            printf(", ");
        }
    }
    printf("}\n");
}