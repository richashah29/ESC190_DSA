#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int data;
    Node *next;
} Node;

typedef struct
{
    int size;
    Node *head;
} LL;

Node *create_node(int elem)
{
    Node *new_node = malloc(sizeof(Node));
    new_node->data = elem;
    new_node->next = NULL;

    return new_node
}

// add node to end
void append_node(LL *list, int elem)
{
    Node *new_node = create_node(int elem);
    if (list->head == NULL)
    {
        list->head = new_node;
    }
    else
    {
        Node *temp = list->head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = new_node;
    }
}

void insert(LL *list, int elem, int index);

void remove(LL *list, )

    int get(LL *list, int index)
{
    if (index < 0 || index >= list->size)
    {
        printf("Invalid index.\n");
        exit(1);
    }

    Node *temp = list->head;
    for (int i = 0; i < index; i++)
    {
        temp = temp->next;
    }
    return temp->data;
}

int main()
{

    return 0;
}