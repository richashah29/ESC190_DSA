#include <stdio.h>

// q2
void my_strcat(char *dest, const char *scr)
{
    int i = 0;
    while (dest[i] != '\0')
    {
        i++;
    }
    int j = 0;
    while (scr[j] != '\0')
    {
        dest[i] = scr[j];
        j++;
        i++;
    }
    dest[i] = '\0';
}

void my_strcat_ptr(char *dest, const char *scr)
{
    int i = 0;
    while (*(dest + i) != '\0')
    {
        i++;
    }
    int j = 0;
    while (*(scr + j) != '\0')
    {
        (*(dest + i)) = (*(scr + j));
        j++;
        i++;
    }
    (*(dest + i)) = '\0';
}

// if something is a string or array then only pass the array varaible name because it automatically passes pointer to first element

int main()
{
    char str[50] = "Hello";
    const char cat_str[] = "Hi";

    int i = 0;

    printf("New string: ");
    my_strcat(str, cat_str);
    while (*(str + i) != '\0')
    {
        printf("%c", *(str + i));
        i++;
    }
}