/*
Doubly Linked List
Traversal, Searching, Deleting
*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL;

void insert(int x)
{
    struct Node *n = malloc(sizeof(struct Node));
    n->data = x;
    n->prev = NULL;
    n->next = head;

    if (head != NULL)
        head->prev = n;

    head = n;
}

void traverse()
{
    struct Node *temp = head;
    while (temp)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

struct Node *search(int key)
{
    struct Node *temp = head;
    while (temp)
    {
        if (temp->data == key)
            return temp;
        temp = temp->next;
    }
    return NULL;
}

void deleteNode(int key)
{
    struct Node *temp = search(key);
    if (!temp)
        return;

    if (temp->prev)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next)
        temp->next->prev = temp->prev;

    free(temp);
}

int main()
{
    insert(10);
    insert(20);
    insert(30);

    traverse();
    deleteNode(20);
    printf("\nAfter deletion:\n");
    traverse();

    return 0;
}
