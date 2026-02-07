// q1
// part a --> error: assignment of read-only variable 'x'
// part b --> error: invalid suffix "s" on integer constant
// part c --> This is true.
// part d --> I don't think so!
// part e --> error: expected expression before 'else'
// ^ no curly braces around if (need to have them for if else)

// part f --> 3...2...1...Go!
// part g -->


// test 2 - q3
typedef struct{
    double data;
    Node *next;
} Node;

typedef struct {
    Node *head;
    int size;
} LL;

double average(LL *list){ // assume at least one node/data;
    double sum = 0;
    node *cur = list->head;
    while (cur != NULL){
        sum += cur->data;
        cur = cur->next;
    }
    return sum/list->size;
}

// q2 - 2023 exam
void replace_ws(char *s){
    for (int i = 0; i < strlen(s) - 5; i++){
        if (strncmp(&s[i], "winter", 6) == 0){
            strncpy(&s[i], "summer", 6);
        }
    }
}

// q3 - 2023 exam
