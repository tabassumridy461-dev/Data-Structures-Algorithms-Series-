#include <stdio.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

int main() {
    struct Node root;

    root.data = 10;
    root.left = NULL;
    root.right = NULL;

    printf("Root Node: %d\n", root.data);
    printf("Left Child: %p\n", (void *)root.left);
    printf("Right Child: %p\n", (void *)root.right);

    return 0;
}
