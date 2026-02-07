#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Question 1
void set_int1(int x)
{
    x = 42;
}

void set_int2(int *p_x)
{
    *p_x = 42;
}

// int main()
// {

//     // question 1
//     int a = 40;

//     set_int1(a);
//     printf("\n%d", a);

//     set_int2(&a);
//     printf("\n%d", a);

//     return 0;
// }

// the first one changes local varaible in function so no external changes
// the second one changes the value at the address p_x is pointing to thus a changes

// Question 2
typedef struct student1
{
    char name[200];
    char student_number[11];
    int year;
} student1;

void info_print(student1 *stud1)
{
    printf("\n\nName is: %s", stud1->name);
    printf("\nStudent Number: %s", stud1->student_number);
    printf("\nYear: %d", stud1->year);
}

// Question 3
void set_default_name(student1 *p_s) {
    strcpy(p_s->name, "Default Student");
}

// b. It won't work because it doesn't pass in a pointer, only a copy of the struct so no changes can be made to the actual struct

// Question 4
void create_block(student1 **p_p_s, int n_students)
{
    student1 *n_stud = (student1 *)malloc(n_students * sizeof(student1));
    *p_p_s = n_stud;
}

// Question 5
void set_name(student1 *stud, char *name_str) {
    int length = strlen(name_str);
    if (length > 199) {
        strncpy(stud->name, name_str, 199);
        stud->name[199] = '\0';
    }
    else {
        strcpy(stud->name, name_str);
    }
}

// Question 6
void destroy_block1(student1 **p_p_s) {
    free(*p_p_s);
}

// Question 7
typedef struct student2 {
    char *name;
    char *student_name;
    int year;
} student2;

void create_block2(student2 **p_p_s, int num_students) {
    student2 *n_stud = (student2 *)malloc(num_students * sizeof(student2));
    *p_p_s = n_stud;
    n_stud->name = 0;
    n_stud->student_number = 0;
}

// Question 8
void set_name2() {
    
}


int main()
{
    student1 *stud1 = (student1 *)malloc(sizeof(student1));
    strcpy(stud1->name, "Richa");
    strcpy(stud1->student_number, "1111111111");
    stud1->year = 2025;

    info_print(stud1);

    set_default_name(stud1);
    info_print(stud1);

    student1 *stud2 = (student1 *)malloc(sizeof(student1));
    strcpy(stud2->name, "Richa");
    strcpy(stud2->student_number, "1111111111");
    stud2->year = 2025;

    char name_str[] = "hihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihihi";
    set_name(stud2, &name_str);

    info_print(stud2);

    //create_block(&stud2, 5);
    //destroy_block1(&stud2);

    return 0;
}
