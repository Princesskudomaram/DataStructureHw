/*
Max Heap + Min Heap (Array Implementation)
Includes:
- build max heap / build min heap
- insert (push)
- delete root (pop)


*/

#include <stdio.h>

#define MAX 100

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

/* ---------- MAX HEAP ---------- */
void maxHeapifyDown(int a[], int n, int i)
{
    int largest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[largest])
        largest = l;
    if (r < n && a[r] > a[largest])
        largest = r;
    if (largest != i)
    {
        swap(&a[i], &a[largest]);
        maxHeapifyDown(a, n, largest);
    }
}

void buildMaxHeap(int a[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapifyDown(a, n, i);
}

void maxHeapifyUp(int a[], int i)
{
    while (i > 0)
    {
        int p = (i - 1) / 2;
        if (a[i] > a[p])
        {
            swap(&a[i], &a[p]);
            i = p;
        }
        else
            break;
    }
}

void maxHeapInsert(int a[], int *n, int x)
{
    a[*n] = x;
    (*n)++;
    maxHeapifyUp(a, (*n) - 1);
}

int maxHeapPop(int a[], int *n)
{
    if (*n <= 0)
        return -1; // empty
    int root = a[0];
    a[0] = a[(*n) - 1];
    (*n)--;
    maxHeapifyDown(a, *n, 0);
    return root;
}

/* ---------- MIN HEAP ---------- */
void minHeapifyDown(int a[], int n, int i)
{
    int smallest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] < a[smallest])
        smallest = l;
    if (r < n && a[r] < a[smallest])
        smallest = r;
    if (smallest != i)
    {
        swap(&a[i], &a[smallest]);
        minHeapifyDown(a, n, smallest);
    }
}

void buildMinHeap(int a[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        minHeapifyDown(a, n, i);
}

void minHeapifyUp(int a[], int i)
{
    while (i > 0)
    {
        int p = (i - 1) / 2;
        if (a[i] < a[p])
        {
            swap(&a[i], &a[p]);
            i = p;
        }
        else
            break;
    }
}

void minHeapInsert(int a[], int *n, int x)
{
    a[*n] = x;
    (*n)++;
    minHeapifyUp(a, (*n) - 1);
}

int minHeapPop(int a[], int *n)
{
    if (*n <= 0)
        return -1;
    int root = a[0];
    a[0] = a[(*n) - 1];
    (*n)--;
    minHeapifyDown(a, *n, 0);
    return root;
}

/* ---------- Demo main ---------- */
int main()
{
    int a1[MAX] = {4, 10, 3, 5, 1};
    int n1 = 5;

    buildMaxHeap(a1, n1);
    printf("MaxHeap build: ");
    for (int i = 0; i < n1; i++)
        printf("%d ", a1[i]);
    printf("\n");

    maxHeapInsert(a1, &n1, 99);
    printf("After max insert 99: ");
    for (int i = 0; i < n1; i++)
        printf("%d ", a1[i]);
    printf("\n");

    printf("Max pop: %d\n", maxHeapPop(a1, &n1));
    printf("After max pop: ");
    for (int i = 0; i < n1; i++)
        printf("%d ", a1[i]);
    printf("\n\n");

    int a2[MAX] = {4, 10, 3, 5, 1};
    int n2 = 5;

    buildMinHeap(a2, n2);
    printf("MinHeap build: ");
    for (int i = 0; i < n2; i++)
        printf("%d ", a2[i]);
    printf("\n");

    minHeapInsert(a2, &n2, -7);
    printf("After min insert -7: ");
    for (int i = 0; i < n2; i++)
        printf("%d ", a2[i]);
    printf("\n");

    printf("Min pop: %d\n", minHeapPop(a2, &n2));
    printf("After min pop: ");
    for (int i = 0; i < n2; i++)
        printf("%d ", a2[i]);
    printf("\n");

    return 0;
}
