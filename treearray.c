/*
Binary Tree creation using array
Traversal using preorder
*/

#include <stdio.h>

void preorder(int tree[], int n, int i)
{
    if (i >= n || tree[i] == -1)
        return;

    printf("%d ", tree[i]);
    preorder(tree, n, 2 * i + 1);
    preorder(tree, n, 2 * i + 2);
}

int main()
{
    int tree[] = {1, 2, 3, 4, -1, -1, 5};
    int n = 7;

    preorder(tree, n, 0);
    return 0;
}
