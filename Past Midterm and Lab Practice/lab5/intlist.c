#include "intlist.h"
#include <stdlib.h>
#include <stdio.h>

// Allocate memory for an object of type IntList, initialize
// its data to equal the data in data_arr, and set its size
// Store the address of the new object in *p_IntList
void create_list_from_data(IntList **p_IntList, int *data_arr, int size)
{
    *p_Intlist = malloc(sizeof(Intlist));
    (*p_Intlist)->data = malloc(sizeof(int) * size);
    (*p_Intlist)->capacity = size;
    (*p_Intlist)->size = size;

    for (int i = 0; i < size; i++)
    {
        (*p_Intlist)->data[i] = data_arr[i];
    }
}

// Append new_elem to the end of list
void list_append(IntList *list, int new_elem)
{
    if (list->capacity == list->size)
    {
        int new_capacity = list->capacity * 2;
        list->data = realloc(list->data, sizeof(int) * (new_capacity)); // keeps data + increases block size
        list->capacity = new_capacity;
    }
    list->data[list->size] = new_elem;
    list->size = list->size + 1;
}

// Insert new_elem at index in list. new_elem should now be at
// location index.
// Use the function memmove to move elements of list->data as needed
// If the capacity needs to grow, use realloc to increase the capacity by
// a factor of 2
void list_insert(IntList *list, int new_elem, int index)
{
    int new_capacity = list->capacity * 2;
    list->data = realloc(list->data, sizeof(int) * new_capacity);
    list->capacity = new_capacity;
    list->size += 1;

    for (int i = (list->size - 1); i > index; i--)
    {
        list->data[i] = list->data[i - 1];
    }

    list->data[index] = new_elem;
}

// Delete the element at index index
void list_delete(IntList *list, int index)
{
    for (int i = index; i < (list->size - 1); i++)
    {
        list->data[i] = list->data[i + 1];
    }
    list->size -= 1;

    if (list->size < (list->capacity / 4))
    {
        int new_cap = list->capacity / 2;
        list->data = realloc(list->data, sizeof(int) * new_cap);
        list->capacity = new_cap;
    }
}

// call free as appropriate to free the memory used by list
// Note: the order in which you free list->data and list
// itself is important (how?)
void list_destroy(IntList *list)
{
    free(list->data);
    free(list);
}

// Return the element at index index in list
int list_get(IntList *list, int index)
{
    return list->data[index];
}