#include <stdio.h>
#include <ctype.h>

// question 1
void set_even_to_zero(int *block, int size)
{
    int i = 0;
    while (i < 4)
    {
        if (i % 2 == 0)
        {
            *(block + i) = 0;
        }
        i++;
    }
}

// question 2
char *strcat_index(char destination[], const char source[])
{

    int j = 0, i = 0;

    while (destination[i] != '\0')
    {
        i++;
    }

    while (source[j] != '\0')
    {
        destination[i] = source[j];
        i++;
        j++;
    }

    return destination;
}

char *strcat_ptr(char *destination, const char *source)
{
    int j = 0, i = 0;

    while (*(destination + i) != '\0')
    {
        i++;
    }

    while (*(source + j) != '\0')
    {
        *(destination + i) = *(source + j);
        i++;
        j++;
    }

    return destination;
}

// question 3
int my_strcmp_rec(const char *str1, const char *str2)
{
    if (*str1 == '\0' && *str2 == '\0')
    {
        return 0;
    }
    if (*str1 != *str2)
    {
        return (*str1 - *str2);
    }
    str1++;
    str2++;
    return my_strcmp_rec(str1, str2);
}

// question 5
int my_atoi(char *str)
{
    int res = 0;
    while (*str != '\0')
    {
        if (!isdigit(*str))
        {
            return 0;
        }
        if (isdigit(*str))
        {
            res = (res * 10) + *str - '0';
        }
        str++;
    }
    return res;
}

int main()
{
    // question 1
    int block[4] = {5, 6, 7, 8};
    set_even_to_zero(&block, 4);

    for (int i = 0; i < 4; i++)
    {
        printf("%d ", block[i]);
    }

    // question 2
    char str1[] = "Hello ";
    const char str2[] = "Richa!";

    printf("\n\n");
    strcat_index(&str1, &str2);
    for (int i = 0; str1[i] != '\0'; i++)
    {
        printf("%c", str1[i]);
    }

    printf("\n\n");

    strcat_ptr(&str1, &str2);
    for (int i = 0; str1[i] != '\0'; i++)
    {
        printf("%c", str1[i]);
    }

    // question 3
    char cmp_str1[] = "Hello!";
    char cmp_str2[] = "Hello!";

    int a = my_strcmp_rec(cmp_str1, cmp_str2);
    printf("\n\n\nValue of compare: %d", a);

    // question 5
    char str_num[] = "123";
    int acc_num = my_atoi(&str_num);
    printf("\n\n%d", acc_num);

    return 0;
}