#include <stdio.h>

typedef struct ArrayList{
    int *array; // start of array
    int size; // how much is being used
    int capacity; // how much space is there
} AL;

void create_list(AL **list){
    *list = (AL *)malloc(sizeof(AL));
    (*list)->array = (int *)malloc(sizeof(int) * 10);
    (*list)->size = 0;
    (*list)->capacity = 10;
}

void destroy_list(AL *list){
    free(list->array);
    free(list);
}

void insert_list(AL *list, int data){
    if(list->size == list->capacity){
        list->capacity *= 2;
        list->array = (int *)realloc(list->array, sizeof(int) * list->capacity);
    }
    list->array[list->size++] = data;
}

void print_list(AL *list){
    for(int i = 0; i < list->size; i++){
        printf("%d ", list->array[i]);
    }
    printf("\n");
}

void delete_list(AL *list, int data){
    int i = 0;
    for(i = 0; i < list->size; i++){
        if(list->array[i] == data){
            break;
        }
    }
    if(i == list->size){
        return;
    }
    for(int j = i; j < list->size - 1; j++){
        list->array[j] = list->array[j + 1];
    }
    list->size--;
}

void delete_list_ind(AL *list, int index){
    if(index < 0 || index >= list->size){
        return;
    }
    for(int i = index; i < list->size - 1; i++){
        list->array[i] = list->array[i + 1];
    }
    list->size--;
}

typedef struct queue{
    AL *list;
} queue;

void create_queue(queue **p_q){
    *p_q = (queue *)malloc(sizeof(queue));
    create_list(&((*p_q)->list));
}

void destoy_queue(queue *q){
    destroy_list(q->list);
    free(q);
}

void enqueue(queue *q, int data){
    insert_list(q->list, data);
}

// dequeue: get element at index 0, remove it, and return it

int dequeue(queue *q){
    int ret = q->list->array[0];
    delete_list_ind(q->list, 0);
    return ret;
}