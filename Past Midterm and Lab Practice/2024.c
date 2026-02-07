// q1
// part a
int main()
{
    int a = 0;
    int *p = &a;
    f(p);
    return 0;
}

// part b
int sum_odd(int *arr, int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 != 0)
        {
            sum += arr[i];
        }
    }

    return sum;
}

// part c
void g(int *arr, int n)
{
    int *temp = malloc(sizeof(int) * n);
    for (int i = 0; i < n; i++)
    {
        temp[i] = arr[i];
    }
    qsort(temp, n, sizeof(int), cmp);
    for (int i = 0; i < n; i++)
    {
        if (i < (n - 1))
        {
            printf("%d, ", temp[i]);
        }
        else
        {
            printf("%d", temp[i]);
        }
    }
    free(temp); // remember to do
}

int cmp(const void *a, const void *b)
{
    num1 = (int *)a;
    num2 = (int *)b;

    return *num1 - *num2;
}

// q2
int last_occurrence(char *str1, char *str2)
{
    int last_ind = -1;
    int sequence = 0;
    for (int i = 0; i < strlen(str1); i++)
    {
        if (str1[i] == str2[0])
        {
            sequence = 1;
            if ((i + strlen(str2) - 1) < strlen(str1))
            {
                for (int j = 0; j < strlen(str2); j++)
                {
                    if (str1[j + i] != str2[j])
                    {
                        sequence = 0;
                        break;
                    }
                }

                if (sequence == 1)
                {
                    last_ind = i;
                }
            }
            sequence = 0;
        }
    }
    return last_ind;
}

// More Efficient:
int last_occurrence(char *str1, char *str2)
{
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int res = -1;
    for (int i = 0; i < len1; i++)
    {
        if (strncmp(str1 + i, str2, len2) == 0)
        {
            res = i;
        }
    }
    return res;
}

// q3
char str1[] = "aEngSci EngSci TrackOne";
char str2[] = "EngSci";

int my_rec_firstind(char *str1, char *str2, int i, int j)
{
    if (str1[i] == '\0' || str2[j] == '\0')
    {
        return -1
    }
    if (str1[i] == str2[j])
    {
        if (str2[j + 1] == '\0')
        {
            return i - j;
        }
        return my_rec_firstind(str1, str2, i + 1, j + 1);
    }
    return my_rec_firstind(str1, str2, i + 1, 0);
}

// q4
typdef struct
{
    char stud_num[10];
    int marks[10];
} student;

void read_in_student_from_str(char *str, student *s)
{
    int i = 0;
    while (str[i] != ' ')
    {
        s->stud_num[i] = str[i];
        i++;
    }
    s->stud_num[i] = '\0';
    i++;

    int j = 0;
    while (str[i] != '\n')
    {
        char num[4];
        int k = 0;
        while (str[i] != ' ' && str[i] != '\n')
        {
            num[k] = str[i];
            k++;
            i++;
        }
        num[k] = '\0';
        s->marks[j] = atoi(num);
        j++;
        if (str[i] == ' ')
        {
            i++;
        }
    }
}

void read_in_student_from_file(FILE *file, student *s)
{
    char str[100];
    fgets(str, 100, file);
    read_in_student_from_str(str, s);
}

void read_in_all_students_from_file(char *filename, student *s, int *num_students)
{
    FILE *file = fopen(filename, "r");
    int i = 0;
    while (!feof(file))
    {
        read_in_student_from_file(file, &s[i]);
        i++;
    }
    *num_students = i;
    fclose(f);
}

void highest_average(char *filename)
{
    student s[100];
    int num_students;
    read_in_all_students_from_file(filename, s, &num_students);
    int highest_average = 0;
    for (int i = 0; i < num_students; i++)
    {
        int sum = 0;
        for (int j = 0; j < 10; j++)
        {
            sum += s[i].marks[j];
        }
        int average = sum / 10;
        if (average > highest_average)
        {
            highest_average = average;
        }
    }
    for (int i = 0; i < num_students; i++)
    {
        int sum = 0;
        for (int j = 0; j < 10; j++)
        {
            sum += s[i].marks[j];
        }
        int average = sum / 10;
        if (average == highest_average)
        {
            printf("%s\n", s[i].stud_num);
        }
    }
}

// *q5
// part a
int length_ll(LL *lis)
{
    int len = 0;
    node *n = (*lis).head;
    while (n != NULL)
    {
        len++;
        n = n->next;
    }
    return len;
}

// part b
