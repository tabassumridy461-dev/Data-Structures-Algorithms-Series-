#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void display()
{
    if (top == -1)
    {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack elements: ");

    for (int i = top; i >= 0; i--)
    {
        printf("%d ", stack[i]);
    }

    printf("\n");
}

int main()
{
    printf("Stack Data Structure\n");

    printf("Initial Stack Status:\n");
    display();

    printf("\nStack Size: %d\n", MAX);
    printf("Top Position: %d\n", top);

    return 0;
}
