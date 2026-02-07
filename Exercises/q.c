#include "q.h"
// void create_queue(queue **p_q);
// void destroy_queue(queue *q);

// void enqueue(queue *q, int data);
// int dequeue(queue *q);

void create_queue(queue **p_q)
{
    *p_q = (queue *)malloc(sizeof(queue));
    create_list(&((*p_q)->list));
}

void destoy_queue(queue *q)
{
    destroy_list(q->list);
    free(q);
}

void enqueue(queue *q, int data)
{
    insert_list(q->list, data);
}

// dequeue: get element at index 0, remove it, and return it
int dequeue(queue *q)
{
    int ret = q->list->array[0];
    delete_list_ind(q->list, 0);
    return ret;
}