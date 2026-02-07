#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct student2{
    char *name;
    char *student_number;
    int year;
} student2;

void create_block2(student2 **p_p_s, int num_students){
    *p_p_s = malloc(sizeof(student2) * num_students);
    if (*p_p_s == NULL){
        printf("Memory allocation failed.\n");
        exit(1);
    }

    for (int i = 0; i < num_students; i++){
        (*p_p_s)[i].name = NULL;
        (*p_p_s)[i].student_number = NULL;
    }
}

// q8
void set_name2(student2 *p_s, char *str){
    char *name_space = malloc(sizeof(char) * (strlen(str)+1));
    if (name_space == NULL){
        printf("Memory allocation failed.\n");
        exit(1);
    }
    p_s->name = name_space; // first give name enough space

    strcpy(p_s->name, str); // add the string to the created block
}

// q9
void destroy_block2(student2 **p_p_s, int num_students){

    if (*p_p_s == NULL){
        return;
    }

    for (int i = 0; i < num_students; i++){
        free((*p_p_s)[i].name);
        free((*p_p_s)[i].student_number);
    }
    free(*p_p_s);
    *p_p_s = NULL;

}

// q10 s1.name doesn't work because it creating a copy of an array
// s2.name would work because it POINTS to the address of an array

// q11 --> just terminal/command line
// q12 --> just move defn of student1 to header file

// q13 --> reads N lines of a text file line by line
// char line[200];
// FILE *fp = fopen(filename, "r");
// for(int i = 0; i < N; i++){ // repeat for N lines of a text
//     fgets(line, sizeof(line), fp); // read in at most sizeof(line) characters 
//     // (including '\0') into line
// }

// fclose(fp);

void file_nprint(char *filename){
    char line[200];
    FILE *fp = fopen(filename, "r");

    if (fp == NULL){
        printf("Error opening file %s.\n", filename);
        exit(1);
    }

    while (fgets(line, sizeof(line), fp) != NULL){ 
        // fgets() replaces content in line so doesn't append
        printf("%s", line);
    }
    fclose(fp);
}

// q14
int average_num(char *filename){
    FILE *fp = fopen(filename, "r");

    if(fp == NULL){
        printf("Error, could not open file %s.\n", filename);
        exit(1);
    }

    int N = 0;
    int sum = 0;
    int num;
    char line[100];

    while(fgets(line, sizeof(line), fp)){
        if(sscanf(line, "%d", &num) == 1){ // convert string to int
            sum += num;
            N++;
        }
    }

    fclose(fp);

    if (N == 0){
        return 0;
    }

    double avg = (sum/N);
    return avg;
}

int main(){
    student2 *s2;
    int num_students = 5;
    
    create_block2(&s2, num_students);
    set_name2(&s2[1], "Roger");

    printf("Name at second student: %s\n", s2[1].name);

    destroy_block2(&s2, num_students);

}