#include <stdio.h>
#include <stdlib.h>
#include "linkedlist.h"

void LL_append(LL *my_list, int new_elem){
    int sz = my_list->size;
    node *new_node = malloc(sizeof(node));
    new_node->data = new_elem;
    new_node->next = NULL;

    if (sz > 0){
        node *cur = my_list->head;
        while (cur->next != NULL){
            cur = cur->next;
        }
        cur->next = new_node;
    } else {
        my_list->head = new_node;
    }

    my_list->size += 1;
}