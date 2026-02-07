// lab 6
#include <stdio.h>
#include <stdlib.h>
#include "linkedlist.h"

int validate_list_length(LL *mylist){
    int given_sz = mylist->size;
    int ac_sz = 0;
    node *cur = mylist->head;
    while (cur != NULL){
        ac_sz++;
        cur = cur->next;
    }

    if (ac_sz == given_sz){
        return 1;
    } else {
        return 0;
    }
}

void delete(LL *mylist, int index) {
    if (mylist->size < (index + 1) || index < 0) {
        printf("Error: index out of bounds.\n");
        exit(1);
    }

    node *cur = mylist->head;

    if (index == 0){
        mylist->head = cur->next;
        free(cur);
        mylist->size -= 1;
        return;
    }

    for (int i = 0; i < (index-1); i++){
        cur = cur->next;
    }

    // node *current_changing = cur;
    node *freeing = cur->next; // node to delete

    // if (freeing == NULL){
    //     printf("ERROR: Null pointer.\n");
    //     exit(1);
    // }

    cur->next = freeing->next;
    free(freeing);
    mylist->size -= 1;
}

int main(){

    LL linked_list;
    linked_list.head = NULL;
    linked_list.size = 0;
    LL_append(&linked_list, 3);
    LL_append(&linked_list, 4);
    LL_append(&linked_list, 5);

    node *cur = linked_list.head;

    while(cur != NULL){
        printf("%d ", cur->data);
        cur = cur->next;
    }

    int len_check = validate_list_length(&linked_list);
    printf("\n%d\n\n", len_check);

    delete(&linked_list, 1);
    // delete(&linked_list, 0);

    cur = linked_list.head;

    while(cur != NULL){
        printf("%d ", cur->data);
        cur = cur->next;
    }

    return 0;
}