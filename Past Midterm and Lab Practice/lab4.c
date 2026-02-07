#include <stdlib.h>
#include <stdio.h>

int my_atoi(const char *str)
{
    int i = 0;
    int sign = 1;
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    int result = 0;
    while (str[i] >= '0' && str[i] <= '9')
    { // based on ASCII; also isdigit works
        result = (result * 10) + (str[i] - '0');
        i++;
    }
    return result * sign;
}

double my_atof(char *filename, int *highest_decimal)
{
    FILE *ptr = fopen(filename, "r");
    if (ptr == NULL)
    {
        printf("Error opening file %s.\n", filename);
        exit(1);
    }

    double final_sum = 0;
    char str[150];

    while (fgets(str, sizeof(str), ptr) != NULL)
    {
        double sum = 0;
        int num_dec = 0;
        int start_ind = -1;

        for (int i = 0; str[i] != '\0'; i++)
        {
            if (str[i] >= '0' && str[i] <= '9')
            {
                start_ind = i;
                break;
            }
        }

        if (start_ind != -1)
        {
            int before_p = 1;
            double divisor = 1;

            while (str[start_ind] != '\0' && ((str[start_ind] >= '0' && str[start_ind] <= '9') || str[start_ind] == '.'))
            {
                if (str[start_ind] == '.')
                {
                    before_p = 0;
                }
                else if (before_p)
                {
                    sum = sum * 10 + (str[start_ind] - '0');
                }
                else
                {
                    num_dec += 1;
                    divisor *= 10;
                    sum += (float)(str[start_ind] - '0') / divisor;
                }
                start_ind++;
            }

            final_sum += sum;
            if (num_dec > *highest_decimal)
            {
                *highest_decimal = num_dec;
            }
        }
    }

    fclose(ptr);
    return final_sum;
}

int main()
{

    int max_precision = 0;
    double sum = my_atof("lab4.txt", &max_precision);
    printf("The sum of constants in file is: %.*f\n", max_precision, sum);

    return 0;
}