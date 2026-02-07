#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// q1
// set_int1() has no effect because x is a local variable in function; doesn't exist outside
// set_int2() takes address of external variable and changes the value stored there changing and so has an effect

// q2
typedef struct student1{
    char name[200];
    char student_number[11]; // REMEMBER: add one extra character for null
    int year;
} student1;

void print_student(student1 *s1){
    printf("Name: %s\n", s1->name);
    printf("Student Number: %s\n", s1->student_number);
    printf("Year: %d\n\n", s1->year);
}

//q3
void set_default(student1 *p_s){
    strcpy(p_s->name, "Default Student"); //since a pointer to memory block is passed, it changes the actual struct
    p_s->year = 0;
}

void set_default_name_wrong(student1 s){
    strcpy(s.name, "Default Student"); // a copy of the struct is changed; not actual since not point to memory!
    s.year = 0; // still modified only in copy; not actual
}

// q4
void create_block(student1 **p_p_s, int n_students){
    *p_p_s = malloc(sizeof(student1) * n_students);
    if (*p_p_s == NULL){
        printf("Memory allocation failed!\n");
        exit(1);
    }
}

// q5
void set_name(student1 *p_s, char *str){
    if (strlen(str) > 199){
        strncpy(p_s->name, str, 199);
        p_s->name[199] = '\0';
    } else {
        strcpy(p_s->name, str);
    }
}

// q6
void destroy_block1(student1 *block_s){
    free(block_s);
    // block_s = NULL; 
    // ^ prevents use of freed memory (only in function, not outside)
}


int main(){
    student1 s1;
    strcpy(s1.name, "Hello");
    strcpy(s1.student_number, "1234567890");
    s1.year = 2024;

    print_student(&s1);

    student1 *s2;

    create_block(&s2, 5); // s2 now points to a memory block with enough space for 5 student1 structs

    set_name(&s2[0], "Roger"); // if you want to change string in a single element struct in a block then you send the ADDRESS of the specific struct from the block; without address, it creates a copy

    printf("The name of the first student is: %s\n", s2[0].name);

    destroy_block1(s2);

}