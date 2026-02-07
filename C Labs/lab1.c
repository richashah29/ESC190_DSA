#include <stdio.h>

// question 2
void change_a(int *pt_a)
{
    *pt_a = 10;
}

// question 3
void change_array(char *arr)
{
    while (*arr != '\0')
    {
        *arr = 'a';
        arr++;
    }
}

// question 4
void insertion_sort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (arr[j] < arr[j - 1])
            {
                int temp = arr[j];
                arr[j] = arr[j - 1];
                arr[j - 1] = temp;
            }
            else
            {
                break;
            }
        }
    }
}

// question 5
int length_str(char *pt_f)
{
    int len = 0;
    while (*pt_f != '\0')
    {
        pt_f++;
        len++;
    }
    return len;
}

// question 6
void seq_replace(int *arr1, unsigned long arr1_sz, int *arr2, unsigned long arr2_sz)
{
    for (int i = 0; i < arr1_sz; i++)
    {
        if (arr2[0] == arr1[i])
        {
            int temp = i;
            for (int j = 0; j < arr2_sz; j++)
            {
                if ((temp + j <= (arr1_sz - 1)) && (arr1[temp + j] == arr2[j]))
                {
                    arr1[temp + j] = 0;
                }
            }
        }
    }
}

int main()
{
    // question 2
    int a = 5;

    // changes value of a to 10
    change_a(&a);
    printf("\nThe value of a is now: %d", a);

    // question 3
    char arr[100];
    change_array(arr);

    // question 4
    int ab[5] = {7, 1, 6, 2, 5};
    int n = sizeof(ab) / sizeof(ab[0]);

    insertion_sort(ab, n);

    printf("\n\nThe sorted array is: ");

    for (int i = 0; i < (n - 1); i++)
    {
        printf("%d, ", ab[i]);
    }
    printf("%d", ab[sizeof(ab) / sizeof(ab[0]) - 1]);

    // question 5
    char str[50];
    printf("\n\nEnter some text: ");
    scanf("%s", str);

    int len = length_str(str);
    printf("The length of the string is %d", len);

    // question 6
    int arr_a[] = {5, 6, 7, 8, 6, 7};
    int arr_b[] = {6, 7};

    seq_replace(arr_a, 6, arr_b, 2);

    printf("\n\n{");
    for (int loop = 0; loop < 5; loop++)
    {
        printf("%d, ", arr_a[loop]);
    }
    printf("%d}", arr[6]);

    return 0;
}