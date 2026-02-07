#include <stdio.h>

// Question 0
// int main()
// {
//     printf("Hello World!");
//     return 0;
// }

// Question 1
int linear_search(int *a, int sz, int elem)
{
    for (int i = 0; i < sz; i++)
    {
        if (a[i] == elem)
        {
            return i;
        }
    }
}

// Question 2
void reverse_arr(int *arr, int sz)
{
    for (int ind = 0; ind < (sz / 2); ind++)
    {
        int temp = arr[ind];
        arr[ind] = arr[sz - ind - 1];
        arr[sz - ind - 1] = temp;
    }
}

// Testing:
// int main()
// {
//     int a[] = {5, 6, 7, 8};
//     int ind = linear_search(a, 4, 7);
//     printf("%d\n\n", ind);

//     reverse_arr(a, 4);
//     for (int j = 0; j < 4; j++)
//     {
//         printf("%d, ", a[j]);
//     }

//     return 0;
// }