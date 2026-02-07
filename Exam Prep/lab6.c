#include <stdio.h>
#include <stdlib.h>

// question 1 (function that appends a node to a linked list)

typedef struct node
{
    int data;
    struct node *next;
} node;

typedef struct LL
{
    node *head;
    int size;
} LL;

void LL_append(LL *my_list, int new_elem)
{
    int sz = my_list->size;

    node *new_node = malloc(sizeof(node));
    new_node->next = NULL;
    new_node->data = new_elem;

    if (sz > 0)
    {
        node *cur = my_list->head;
        while (cur->next != NULL)
        {
            cur = cur->next;
        }
        cur->next = new_node;
    }
    else
    {
        my_list->head = new_node;
    }

    my_list->size += 1;
}

// question 2 (validate list length)
int validate_list_length(LL *my_list)
{
    int sz = my_list->size;
    int ac_sz = 0;

    node *cur = my_list->head;
    while (cur->next != NULL)
    {
        ac_sz++;
        cur = cur->next;
    }

    if (ac_sz == sz)
    {
        return 1
    }
    else
    {
        return 0
    }
}

void delete(LL *my_list, int ind)
{

    node *cur = my_list->head;

    if (ind == 0)
    {
        my_list->head = cur->next;
        free(cur);
        my_list->size -= 1;
        return
    }

    for (int i = 0; i < ind - 1; i++)
    {
        cur = cur->next;
    }

    node *temp = cur->next;
    cur->next = temp->next;
    free(temp);

    my_list->size -= 1;
}