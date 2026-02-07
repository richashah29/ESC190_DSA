// q1
int a = 42;

// q2
int *p_a = &a;

// q3
*p_a = 43;

// q4 - change VALUE of p_a without changing a
int b = 44;
p_a = &b;

// q5
void change_int(int *ptr)
{
    *ptr = 5;
}

// q6
change_int(&a);

// q7
change_int(p_a); // correct but technically not since address of p_a was changed

// q8
int **p_p_a;

// q9
p_p_a = &p_a; // not initialized that's why you make address the address of p_a

// q10
void p_p_value(int **p_ptr)
{
    **p_ptr = 46;
}

// q11 - (int *) casting in malloc optional; malloc returns void *
void change_ptr(int **pptr)
{
    *pptr = malloc(sizeof(int));
}

// q12
p_p_value(p_p_a); // can also write p_p_value(&p_a);

// q13
change_ptr(&p_a);

// q14
change_ptr(p_p_a);

// q15
int arr[] = {5, 6, 7}; // or int arr[3] = {5, 6, 7};

// q16
void change_arr2(int *arr)
{
    arr[2] = 8;
}

// q17
change_arr2(arr);

// q18
int *p_block = (int *)malloc(sizeof(int) * 3);
change_arr2(p_block); // if passing pointer, pass address NOT value

// q19
change_int(p_block); // makes the first element in block 5

// q20
change_ptr(&p_block);

// q21
typedef struct student
{
    char name[1000];
    int age;
} student;

student s1 = {"John", 20};

// *q22
strcpy(s1.name, "Jenny"); // array so cannot copy directly

// q23
s1.age = 21;

// q24
student *p_s = &s1;

// q25
strcpy(p_s->name, "Jenny"); // OR strcpy((*p_s).name, "Jenny");

// q26
p_s->age = 20;

// q27
void change_name(student *p_s)
{
    strcpy(p_s->name, "Jenny");
}

// q28
void change_age(student *p_s)
{
    p_s->age = 20;
}

// q29
change_name(p_s);

// q30
change_age(&s1);

// q31
student arr_s[5];

// q32
change_name(arr_s + 2); // OR change_name(&(arr_s[2]));
change_age(arr_s + 2);  // OR change_age(&(arr_s[2]));

// q33
student *p_block_s = (student *)malloc(sizeof(student) * 5);

// *q34
void create_student(student **p_p_s)
{
    *p_p_s = malloc(sizeof(student));
}

// q35
create_student(&p_block_s);

// q36
change_name(p_block_s + 2); // OR change_name(&(p_block_s[2]));

// q37
student **p_p_s = &p_block_s;

// q38
strcpy(((*p_p_s) + 2)->name, "Jennifer");
// OR strcpy((*p_p_s)[2].name, "Jennifer");

// *q39
(*p_p_s + 1)->name[0] = 'j';
((*p_p_s)[1]).name[0] = 'j';
(*(*p_p_s + 1)).name[0] = 'j';
p_p_s[0][1].name[0] = 'j';

// *q40 - REMEMBER: to change name or string in struct you must use strcpy!
void change_ind2(student **ptr)
{
    strcpy(ptr[2]->name, "Jenny");
}

// q41
student **p_block_addr_s = malloc(sizeof(student *) * 10);

// *q42
change_ind2(p_block_addr_s);

// *q43
void change_name_ind2(student **ptr)
{
    strcpy(ptr[2]->name, "Jenny");
}

// q44
change_name_ind2(p_block_addr_s);