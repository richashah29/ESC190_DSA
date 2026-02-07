#include <stdio.h>
#include <string.h>
#include <ctype.h>

int my_atoi(char *str)
{
    int i = 0;
    int sum = 0;
    while (isdigit(*(str + i))){
        sum *= 10;
        sum += (*(str + i)) - '0';
    }
    i++;
    
    return sum;
}

int main()
{
    char str[] = "1a234";

    int num = my_atoi(str);
    printf("The number is: %d", num);
}