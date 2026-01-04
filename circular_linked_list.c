/*
Circular Linked List
Traversal, Searching, Deleting
*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *tail = NULL;

void insert(int x)
{
    struct Node *n = malloc(sizeof(struct Node));
    n->data = x;

    if (!tail)
    {
        tail = n;
        n->next = n;
    }
    else
    {
        n->next = tail->next;
        tail->next = n;
        tail = n;
    }
}

void traverse()
{
    if (!tail)
        return;

    struct Node *temp = tail->next;
    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);
}

struct Node *search(int key)
{
    if (!tail)
        return NULL;

    struct Node *temp = tail->next;
    do
    {
        if (temp->data == key)
            return temp;
        temp = temp->next;
    } while (temp != tail->next);

    return NULL;
}

void deleteNode(int key)
{
    if (!tail)
        return;

    struct Node *curr = tail->next, *prev = tail;
    do
    {
        if (curr->data == key)
        {
            if (curr == prev)
            {
                free(curr);
                tail = NULL;
            }
            else
            {
                prev->next = curr->next;
                if (curr == tail)
                    tail = prev;
                free(curr);
            }
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next);
}

int main()
{
    insert(1);
    insert(2);
    insert(3);

    traverse();
    deleteNode(2);
    printf("\nAfter deletion:\n");
    traverse();

    return 0;
}
