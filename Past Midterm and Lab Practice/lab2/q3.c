#include <stdio.h>
#include <string.h>

int my_strcmp_rec(const char *str1, const char *str2)
{
    if (*str1 == '\0' || *str2 == '\0')
    {
        return (*str1 - *str2);
    }
    if (*str1 == *str2)
    {
        return my_strcmp_rec((str1 + 1), (str2 + 1));
    }

    return (*str1 - *str2);
}

int main()
{
    char *s1 = "Hi";
    char *s2 = "Hello";

    int actual = strcmp(s1, s2);
    int mine = my_strcmp_rec(s1, s2);

    printf("Actual: %d, Mine: %d", actual, mine);
}